#include "global.h"
#include "mutation_zone.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "main.h"
#include "sprite.h"
#include "fieldmap.h"
#include "overworld.h"
#include "random.h"
#include "constants/maps.h"
#include "constants/rgb.h"
#include "constants/species.h"

// VAR_MUTATION_ZONE_SITE selects the current/last zone
// this is cleared whenever a new battle is started or the wild battle ends
EWRAM_DATA static enum MutationZoneSite sBattleSite = MUTATION_ZONE_NONE;

static bool32 IsMap(const struct WarpData *location, u16 map)
{
    return location->mapGroup == MAP_GROUP(map) && location->mapNum == MAP_NUM(map);
}

// Use exact maps
static const struct
{
    u16 map;
    const u8 *name;
} sSites[MUTATION_ZONE_COUNT] =
{
    [MUTATION_ZONE_NONE] = {0, COMPOUND_STRING("---")},
    [MUTATION_ZONE_ROUTE113] = {MAP_ROUTE113, COMPOUND_STRING("ROUTE 113")},
    [MUTATION_ZONE_NEW_MAUVILLE] = {MAP_NEW_MAUVILLE_INSIDE, COMPOUND_STRING("NEW MAUVILLE INTERIOR")},
    [MUTATION_ZONE_SHADY_FOREST] = {MAP_SHADY_FOREST, COMPOUND_STRING("SHADY FOREST")},
    [MUTATION_ZONE_METEOR_FALLS] = {MAP_METEOR_FALLS_B1F_2R, COMPOUND_STRING("METEOR FALLS B1F - DRAGON CLAW")},
    [MUTATION_ZONE_ROUTE117] = {MAP_ROUTE117, COMPOUND_STRING("ROUTE 117")},
    [MUTATION_ZONE_JAGGED_PASS] = {MAP_JAGGED_PASS, COMPOUND_STRING("JAGGED PASS")},
    [MUTATION_ZONE_ROUTE119] = {MAP_ROUTE119, COMPOUND_STRING("ROUTE 119")},
    [MUTATION_ZONE_ROUTE120] = {MAP_ROUTE120, COMPOUND_STRING("ROUTE 120")},
    [MUTATION_ZONE_MT_PYRE] = {MAP_MT_PYRE_EXTERIOR, COMPOUND_STRING("MT. PYRE EXTERIOR")},
    [MUTATION_ZONE_SEAFLOOR_CAVERN] = {MAP_SEAFLOOR_CAVERN_ROOM1, COMPOUND_STRING("SEAFLOOR CAVERN ROOM 1")},
    [MUTATION_ZONE_SKY_PILLAR] = {MAP_SKY_PILLAR_1F, COMPOUND_STRING("SKY PILLAR 1F")},
    [MUTATION_ZONE_VICTORY_ROAD] = {MAP_VICTORY_ROAD_1F, COMPOUND_STRING("VICTORY ROAD 1F")},
};

const u8 *MutationZone_GetSiteName(void)
{
    u16 site = VarGet(VAR_MUTATION_ZONE_SITE);
    return sSites[site < MUTATION_ZONE_COUNT ? site : MUTATION_ZONE_NONE].name;
}

bool32 MutationZone_IsInside(void)
{
    u16 site = VarGet(VAR_MUTATION_ZONE_SITE);
    return site != MUTATION_ZONE_NONE && site < MUTATION_ZONE_COUNT
        && IsMap(&gSaveBlock1Ptr->location, sSites[site].map)
        && VarGet(VAR_MUTATION_ZONE_ROLLS);
}

static bool32 CanSurvey(enum MutationZoneSite site)
{
    // is a zone eligible to be selected
    switch (site)
    {
    case MUTATION_ZONE_ROUTE113:
        return TRUE;
    case MUTATION_ZONE_ROUTE117:
        return FlagGet(FLAG_VISITED_MAUVILLE_CITY);
    case MUTATION_ZONE_JAGGED_PASS:
        return FlagGet(FLAG_VISITED_LAVARIDGE_TOWN);
    case MUTATION_ZONE_SEAFLOOR_CAVERN:
        return FlagGet(FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN);
    case MUTATION_ZONE_SKY_PILLAR:
        return VarGet(VAR_SKY_PILLAR_STATE) >= 1;
    case MUTATION_ZONE_VICTORY_ROAD:
        return FlagGet(FLAG_LANDMARK_VICTORY_ROAD);
    case MUTATION_ZONE_ROUTE119:
        // The rival gives Fly on Route 119 after the Weather Institute opens up
        return FlagGet(FLAG_RECEIVED_HM_FLY);
    case MUTATION_ZONE_ROUTE120:
        return FlagGet(FLAG_VISITED_FORTREE_CITY);
    case MUTATION_ZONE_MT_PYRE:
        return FlagGet(FLAG_RECEIVED_DEVON_SCOPE) && FlagGet(FLAG_BADGE05_GET)
            && FlagGet(FLAG_RECEIVED_HM_SURF);
    case MUTATION_ZONE_NEW_MAUVILLE:
        return FlagGet(FLAG_BADGE05_GET) && FlagGet(FLAG_RECEIVED_HM_SURF)
            && VarGet(VAR_NEW_MAUVILLE_STATE) >= 1;
    case MUTATION_ZONE_SHADY_FOREST:
        return FlagGet(FLAG_LANDMARK_SHADY_FOREST);
    case MUTATION_ZONE_METEOR_FALLS:
        return FlagGet(FLAG_BADGE08_GET) && FlagGet(FLAG_RECEIVED_HM_WATERFALL)
            && FlagGet(FLAG_BADGE05_GET) && FlagGet(FLAG_RECEIVED_HM_SURF);
    default:
        return FALSE;
    }
}

static enum MutationZoneSite ChooseSurveySite(void)
{
    u16 previous = VarGet(VAR_MUTATION_ZONE_SITE);
    u8 choices[4 * (MUTATION_ZONE_COUNT - 1)];
    u32 count = 0;
    u32 earlyWeight = FlagGet(FLAG_BADGE07_GET) ? 1 : FlagGet(FLAG_BADGE05_GET) ? 2 : 4;

    if (previous == MUTATION_ZONE_NONE)
        return MUTATION_ZONE_ROUTE113;
    for (u32 site = 1; site < MUTATION_ZONE_COUNT; site++)
    {
        if (site == previous || !CanSurvey(site))
            continue;

        // Four tickets per site, except the two low-level routes later on
        u32 weight = (site == MUTATION_ZONE_ROUTE113 || site == MUTATION_ZONE_ROUTE117) ? earlyWeight : 4;
        for (u32 i = 0; i < weight; i++)
            choices[count++] = site;
    }

    // The only possible empty pool is Route 113 before any other unlock
    if (!count)
        return MUTATION_ZONE_ROUTE113;
    if (choices[0] == choices[count - 1])
        return choices[0];
    return choices[RandomUniform(RNG_MUTATION_ZONE_SITE, 0, count - 1)];
}

// A dedicated OBJ palette keeps the particles independent of ash, weather and terrain.
#define TAG_ZONE_PARTICLE 0xD7A0
static const u16 sParticlePalette[16] ALIGNED(4) = {0, RGB(16, 4, 27), RGB(26, 13, 31), RGB(31, 27, 31)};
static const u32 sParticlePixels[8] =
{
    0, 0x00001000, 0x00002000, 0x00123210, 0x00002000, 0x00001000, 0, 0,
};
static const struct SpriteFrameImage sParticleImages[] = {{.data = sParticlePixels, .size = sizeof(sParticlePixels)}};
static const union AnimCmd sParticleAnim[] = {ANIMCMD_FRAME(0, 1), ANIMCMD_END};
static const union AnimCmd *const sParticleAnims[] = {sParticleAnim};
static const struct OamData sParticleOam = {.shape = SPRITE_SHAPE(8x8), .size = SPRITE_SIZE(8x8), .priority = 1};

static void SpriteCB_ZoneParticle(struct Sprite *sprite);

// Sprites share one palette tag. Keep it loaded until the last fading particle is gone.
static void ReleaseParticlePalette(void)
{
    for (u32 i = 0; i < MAX_SPRITES; i++)
        if (gSprites[i].inUse && gSprites[i].callback == SpriteCB_ZoneParticle)
            return;
    FreeSpritePaletteByTag(TAG_ZONE_PARTICLE);
}

// Particles drift upward, fade in/out, then free themselves when old or off-zone
static void SpriteCB_ZoneParticle(struct Sprite *sprite)
{
    s16 age = ++sprite->data[0];

    sprite->y2 = -(age / 8);
    s16 x = sprite->x + sprite->x2 + gSpriteCoordOffsetX;
    s16 y = sprite->y + sprite->y2 + gSpriteCoordOffsetY;
    if (age >= 56 || x <= -4 || x >= DISPLAY_WIDTH + 4
        || y <= -4 || y >= DISPLAY_HEIGHT + 4 || !MutationZone_IsInside())
    {
        DestroySprite(sprite);
        ReleaseParticlePalette();
        return;
    }
    sprite->invisible = (age < 8 || age > 48) && (age & 2);
}

static const struct SpriteTemplate sParticleTemplate =
{
    .tileTag = TAG_NONE,
    .paletteTag = TAG_ZONE_PARTICLE,
    .oam = &sParticleOam,
    .anims = sParticleAnims,
    .images = sParticleImages,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCB_ZoneParticle,
};

void MutationZone_UpdateParticles(void)
{
    s16 x, y, originX, originY, spriteX, spriteY;
    u32 id, seed;

    // throttle a bit
    if (gMain.vblankCounter1 % 12 || !MutationZone_IsInside())
        return;

    // Scatter in the visible part of the route without advancing encounter RNG
    seed = (gMain.vblankCounter1 / 12) * 2654435761u;

    spriteX = (s16)((seed >> 16) % DISPLAY_WIDTH) - gSpriteCoordOffsetX;
    spriteY = (s16)((seed & 0xFFFF) % DISPLAY_HEIGHT) - gSpriteCoordOffsetY;
    SetSpritePosToMapCoords(gSaveBlock1Ptr->pos.x, gSaveBlock1Ptr->pos.y, &originX, &originY);
    x = gSaveBlock1Ptr->pos.x + ((s16)(spriteX - originX) >> 4);
    y = gSaveBlock1Ptr->pos.y + ((s16)(spriteY - originY) >> 4);
    if (x < MAP_OFFSET || x >= MAP_OFFSET + gMapHeader.mapLayout->width
        || y < MAP_OFFSET || y >= MAP_OFFSET + gMapHeader.mapLayout->height)
        return;

    if (LoadSpritePaletteWithTag(sParticlePalette, TAG_ZONE_PARTICLE) == 0xFF)
        return;
    id = CreateSpriteAtEnd(&sParticleTemplate, spriteX, spriteY, 0);
    if (id == MAX_SPRITES)
        ReleaseParticlePalette();
    else
        gSprites[id].coordOffsetEnabled = TRUE;
}

// First discovery requires the Research Log and Wattson
static bool32 CanIntroduceZone(void)
{
    const struct WarpData *location = &gSaveBlock1Ptr->location;

    if (!FlagGet(FLAG_BADGE03_GET) || !FlagGet(FLAG_RESEARCH_LOG))
        return FALSE;

    return IsMap(location, MAP_ROUTE113)
        || (IsMap(location, MAP_ROUTE112) && location->warpId == 5 && IsMap(&gLastUsedWarp, MAP_FIERY_PATH))
        || FlagGet(FLAG_VISITED_FALLARBOR_TOWN) || FlagGet(FLAG_BADGE04_GET);
}

// Store minutes + 1 so zero remains the sentinel for a legacy/unstarted zone
static u16 CurrentMinute(void)
{
    return gSaveBlock2Ptr->playTimeHours * 60 + gSaveBlock2Ptr->playTimeMinutes + 1;
}

u16 MutationZone_MinutesRemaining(void)
{
    u16 start = VarGet(VAR_MUTATION_ZONE_START);
    u16 now = CurrentMinute();
    if (!VarGet(VAR_MUTATION_ZONE_ROLLS))
        return 0;
    if (!start || now < start)
        return MUTATION_ZONE_DURATION_MINUTES;
    return now - start >= MUTATION_ZONE_DURATION_MINUTES ? 0 : MUTATION_ZONE_DURATION_MINUTES - (now - start);
}

// At 999:59 the displayed clock stops. Shift the survey's effective start
// back one minute per minute played.
void MutationZone_TickCappedClock(void)
{
    u16 start = VarGet(VAR_MUTATION_ZONE_START);
    if (!start || !MutationZone_MinutesRemaining())
        return;

    u16 frames = VarGet(VAR_MUTATION_ZONE_CAP_FRAMES) + 1;
    if (frames >= 60 * 60)
    {
        VarSet(VAR_MUTATION_ZONE_START, start - 1);
        frames = 0;
    }
    VarSet(VAR_MUTATION_ZONE_CAP_FRAMES, frames);
}

// Called during field input
void MutationZone_UpdateField(bool32 tookStep)
{
    if (!VarGet(VAR_MUTATION_ZONE_SITE))
    {
        if (!CanIntroduceZone())
            return;
    }
    else if (VarGet(VAR_MUTATION_ZONE_ROLLS))
    {
        // Start the timer for pre-existing saves, then expire after recorded playtime
        u16 start = VarGet(VAR_MUTATION_ZONE_START);
        if (!start)
            VarSet(VAR_MUTATION_ZONE_START, CurrentMinute());
        else if (!MutationZone_MinutesRemaining())
        {
            MutationZone_Stabilize();
            return;
        }

        bool32 inside = MutationZone_IsInside();
        u16 notice = VarGet(VAR_MUTATION_ZONE_NOTICE);
        if (!inside && notice != ZONE_NOTICE_NONE)
            VarSet(VAR_MUTATION_ZONE_NOTICE, ZONE_NOTICE_NONE);
        else if (inside && notice == ZONE_NOTICE_NONE)
            VarSet(VAR_MUTATION_ZONE_NOTICE, ZONE_NOTICE_ENTRY);
        return;
    }
    else
    {
        // step cooldown for the next zone, hidden from player
        u16 steps = VarGet(VAR_MUTATION_ZONE_STEPS);
        if (steps != 0)
        {
            if (!tookStep)
                return;
            VarSet(VAR_MUTATION_ZONE_STEPS, --steps);
            if (steps != 0)
                return;
        }
    }

    MutationZone_StartSurvey(ChooseSurveySite());
}

void MutationZone_StartSurvey(enum MutationZoneSite site)
{
    if (site <= MUTATION_ZONE_NONE || site >= MUTATION_ZONE_COUNT)
        return;
    VarSet(VAR_MUTATION_ZONE_STEPS, 0);
    VarSet(VAR_MUTATION_ZONE_SITE, site);
    VarSet(VAR_MUTATION_ZONE_ROLLS, MUTATION_ZONE_ROLLS);
    VarSet(VAR_MUTATION_ZONE_UNREAD, ZONE_ALERT_PENDING);
    VarSet(VAR_MUTATION_ZONE_START, CurrentMinute());
    VarSet(VAR_MUTATION_ZONE_CAP_FRAMES, 0);
    VarSet(VAR_MUTATION_ZONE_NOTICE, MutationZone_IsInside() ? ZONE_NOTICE_ENTRY : ZONE_NOTICE_NONE);
}

void MutationZone_Stabilize(void)
{
    // Exhaustion and timeout share the same cooldown
    if (!VarGet(VAR_MUTATION_ZONE_ROLLS))
        return;
    VarSet(VAR_MUTATION_ZONE_ROLLS, 0);
    VarSet(VAR_MUTATION_ZONE_UNREAD, ZONE_ALERT_READ);
    VarSet(VAR_MUTATION_ZONE_NOTICE, ZONE_NOTICE_STABLE);
    VarSet(VAR_MUTATION_ZONE_STEPS, RandomUniform(RNG_MUTATION_ZONE_STEPS, 3000, 5000));
}

enum MutationZoneNotice MutationZone_GetNotice(void)
{
    // Discovery takes priority over route entry
    enum MutationZoneNotice notice = VarGet(VAR_MUTATION_ZONE_NOTICE);
    if (VarGet(VAR_MUTATION_ZONE_UNREAD) == ZONE_ALERT_PENDING)
        return ZONE_NOTICE_RESEARCH;
    if (notice == ZONE_NOTICE_ENTRY || notice == ZONE_NOTICE_STABLE)
        return notice;
    return ZONE_NOTICE_NONE;
}

void MutationZone_NoticeShown(enum MutationZoneNotice notice)
{
    if (notice != MutationZone_GetNotice())
        return;
    if (notice == ZONE_NOTICE_RESEARCH)
        VarSet(VAR_MUTATION_ZONE_UNREAD, ZONE_ALERT_SHOWN);
    else
        VarSet(VAR_MUTATION_ZONE_NOTICE, notice == ZONE_NOTICE_ENTRY ? ZONE_NOTICE_VISITED : ZONE_NOTICE_NONE);
}

void MutationZone_SetBattleSite(enum MutationZoneSite site)
{
    sBattleSite = site;
}

// Called once per eligible crossed level, before its chance roll
bool32 MutationZone_TrySpendRoll(void)
{
    u16 rolls; // misses still count
    if (!sBattleSite || sBattleSite != VarGet(VAR_MUTATION_ZONE_SITE))
        return FALSE;
    rolls = VarGet(VAR_MUTATION_ZONE_ROLLS);
    if (!rolls)
        return FALSE;
    if (rolls == 1)
        MutationZone_Stabilize();
    else
        VarSet(VAR_MUTATION_ZONE_ROLLS, rolls - 1);
    return TRUE;
}

// the zone starts at 4/8, then Shard and Proto bonuses each add 2/8.
// This replaces catch-up/trainer bonuses rather than stacking with them
u8 MutationZone_GetChance(u16 species, bool32 hasShard)
{
    bool32 proto = species >= SPECIES_PROTO_LEGEND_START && species <= SPECIES_PROTO_LEGEND_END;
    return 4 + (hasShard ? 2 : 0) + (proto ? 2 : 0);
}
