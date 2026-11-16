#include "global.h"
#include "event_data.h"
#include "field_climate.h"
#include "field_weather.h"
#include "fieldmap.h"
#include "palette.h"
#include "sprite.h"
#include "tilesets.h"
#include "constants/field_effects.h"
#include "constants/maps.h"
#include "constants/rgb.h"
#include "constants/weather.h"

#define CLIMATE_PHASE_DAYS 7

enum ClimateProfile
{
    CLIMATE_AUTHORED,
    CLIMATE_GRASSLAND,
    CLIMATE_SCRUB,
    CLIMATE_WOODLAND,
    CLIMATE_FOREST,
};

struct ClimateMap
{
    u16 map;
    u8 profile;
    bool8 coastalMist;
};

// Opt in specific maps that don't have their own authored weather/palettes
// third argument true applies coastal mist on day 3 of wet week
static const struct ClimateMap sClimateMaps[] =
{
    {MAP_LITTLEROOT_TOWN, CLIMATE_GRASSLAND},
    {MAP_OLDALE_TOWN, CLIMATE_GRASSLAND},
    {MAP_PETALBURG_CITY, CLIMATE_GRASSLAND},
    {MAP_RUSTBORO_CITY, CLIMATE_GRASSLAND},
    {MAP_DEWFORD_TOWN, CLIMATE_GRASSLAND, TRUE},
    {MAP_SLATEPORT_CITY, CLIMATE_GRASSLAND, TRUE},
    {MAP_MAUVILLE_CITY, CLIMATE_GRASSLAND},
    {MAP_VERDANTURF_TOWN, CLIMATE_GRASSLAND},
    {MAP_FALLARBOR_TOWN, CLIMATE_SCRUB},
    {MAP_FORTREE_CITY, CLIMATE_WOODLAND},
    {MAP_LILYCOVE_CITY, CLIMATE_GRASSLAND, TRUE},
    {MAP_MOSSDEEP_CITY, CLIMATE_GRASSLAND, TRUE},
    {MAP_ROUTE101, CLIMATE_GRASSLAND},
    {MAP_ROUTE102, CLIMATE_GRASSLAND},
    {MAP_ROUTE103, CLIMATE_GRASSLAND},
    {MAP_ROUTE104, CLIMATE_GRASSLAND, TRUE},
    {MAP_ROUTE110, CLIMATE_GRASSLAND, TRUE},
    {MAP_ROUTE114, CLIMATE_SCRUB},
    {MAP_ROUTE115, CLIMATE_SCRUB, TRUE},
    {MAP_ROUTE116, CLIMATE_GRASSLAND},
    {MAP_ROUTE117, CLIMATE_GRASSLAND},
    {MAP_ROUTE118, CLIMATE_GRASSLAND, TRUE},
    {MAP_ROUTE119, CLIMATE_WOODLAND},
    {MAP_ROUTE120, CLIMATE_WOODLAND},
    {MAP_ROUTE121, CLIMATE_WOODLAND},
    {MAP_ROUTE123, CLIMATE_WOODLAND},
    {MAP_PETALBURG_WOODS, CLIMATE_FOREST},
    {MAP_SHADY_FOREST, CLIMATE_FOREST},
};

EWRAM_DATA static u8 sClimateDay = 0;
EWRAM_DATA static u8 sDebugClimateDayPlusOne = 0; // zero means automatic, otherwise the selected day plus one

extern const struct SpritePalette gSpritePalette_GeneralFieldEffect1;

static const struct ClimateMap *GetClimateMap(void)
{
    u32 i;
    u16 map = (gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum;

    if (gMapHeader.mapLayout == NULL
     || gMapHeader.mapLayout->primaryTileset->palettes != gTilesetPalettes_General)
        // the map has its own palettes
    {
        return NULL;
    }

    for (i = 0; i < ARRAY_COUNT(sClimateMaps); i++)
    {
        if (sClimateMaps[i].map == map)
        {
            // in the climate map list, use the selected profile
            return &sClimateMaps[i];
        }
    }
    return NULL;
}

static enum ClimateProfile GetClimateProfile(void)
{
    const struct ClimateMap *map = GetClimateMap();
    return map != NULL ? map->profile : CLIMATE_AUTHORED;
}

bool8 FieldClimate_UsesCoastalMist(void)
{
    // Check if a map is eligible for coastal mist
    const struct ClimateMap *map = GetClimateMap();
    return map != NULL && map->coastalMist;
}

void FieldClimate_SetDebugDay(s8 day)
{
    sDebugClimateDayPlusOne = day >= 0 && day < 2 * CLIMATE_PHASE_DAYS ? day + 1 : 0;
}

void FieldClimate_RefreshDay(void)
{
    if (sDebugClimateDayPlusOne != 0)
    {
        sClimateDay = sDebugClimateDayPlusOne - 1;
        return;
    }
    // VAR_DAYS already follows the local RTC, catches up missed days, and does
    // not run backwards
    // Before the bedroom clock is set, use day zero (wet) by default
    sClimateDay = FlagGet(FLAG_SYS_CLOCK_SET) ? VarGet(VAR_DAYS) % (2 * CLIMATE_PHASE_DAYS) : 0;
}

u8 FieldClimate_GetWeather(u8 weather)
{
    enum ClimateProfile profile = GetClimateProfile();
    u32 day = sClimateDay % CLIMATE_PHASE_DAYS;
    bool32 wet = sClimateDay < CLIMATE_PHASE_DAYS;

    if (profile == CLIMATE_AUTHORED)
        return weather;

    // Only map defaults and the two explicitly cyclic weather events opt in.
    // Direct script weather still goes through SetWeather unchanged.
    if (weather != WEATHER_SUNNY && weather != WEATHER_SUNNY_CLOUDS
     && weather != WEATHER_ROUTE119_CYCLE && weather != WEATHER_ROUTE123_CYCLE
     && !(profile == CLIMATE_FOREST && weather == WEATHER_SHADE))
        return weather;

    // One sea mist day per wet week
    if (wet && day == 2 && FieldClimate_UsesCoastalMist())
        return WEATHER_FOG_HORIZONTAL;

    if (profile == CLIMATE_FOREST)
        return wet && day % 2 == 0 ? WEATHER_FOG_HORIZONTAL : WEATHER_SHADE;

    if (profile == CLIMATE_WOODLAND)
    {
        // Keep an occasional dry week shower in the eastern woodlands
        if (!wet)
            return day == 3 ? WEATHER_RAIN : WEATHER_SUNNY;
        // Mist only on wooded routes, not in Fortree or scripted Route 120 zones
        if (day == 2 && (gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ROUTE119)
                     || gSaveBlock1Ptr->location.mapNum == MAP_NUM(MAP_ROUTE123)))
            return WEATHER_FOG_HORIZONTAL;
        return day == 5 ? WEATHER_SUNNY : WEATHER_RAIN;
    }

    if (!wet)
        return WEATHER_SUNNY;

    // Offset the showers by map, so the whole region is not raining at once
    day = (day + gSaveBlock1Ptr->location.mapNum) % CLIMATE_PHASE_DAYS;
    return day < (profile == CLIMATE_SCRUB ? 2 : 4) ? WEATHER_RAIN : WEATHER_SUNNY;
}

// General tileset vegetation ramps
// Leaves and tall grass followed by the ground grass
// Warm dry grass and browner western scrub share the same readable contrast
static const u16 sVegetationColors[][8] =
{
    {RGB(19, 30, 13), RGB(12, 24, 9), RGB(5, 17, 5), RGB(5, 10, 1),
     RGB(18, 27, 18), RGB(11, 24, 13), RGB(6, 21, 9), RGB(3, 18, 6)}, // Wet
    {RGB(28, 29, 16), RGB(23, 24, 11), RGB(15, 18, 6), RGB(10, 11, 2),
     RGB(27, 27, 19), RGB(23, 24, 14), RGB(18, 21, 10), RGB(14, 18, 7)}, // Dry
    {RGB(29, 27, 16), RGB(25, 21, 11), RGB(18, 15, 7), RGB(11, 9, 3),
     RGB(28, 26, 19), RGB(25, 22, 15), RGB(21, 18, 11), RGB(17, 14, 8)}, // Dry scrub
};

static const u16 *GetVegetationColors(enum ClimateProfile profile)
{
    if (sClimateDay < CLIMATE_PHASE_DAYS)
        return sVegetationColors[0];
    return sVegetationColors[profile == CLIMATE_SCRUB ? 2 : 1];
}

void FieldClimate_ApplyTilesetPalette(u16 offset, u16 count, bool8 skipFaded)
{
    enum ClimateProfile profile = GetClimateProfile();
    const u16 *colors;
    u32 i;

    if (profile == CLIMATE_AUTHORED)
        return;
    colors = GetVegetationColors(profile);
    for (i = offset; i < offset + count; i++)
    {
        u16 color = gPlttBufferUnfaded[i];
        u32 entry = i % 16;
        u32 slot = i / 16;

        if (slot == 2 && entry >= 1 && entry <= 4)
            color = colors[entry - 1];
        else if (slot == 2 && entry >= 12)
            color = colors[entry - 8];
        // Other palettes share the ground grass around buildings and paths
        else if (slot < NUM_PALS_TOTAL && entry == 15 && color == RGB(14, 24, 20))
            color = colors[5];
        else if (slot == 3 && entry == 6 && color == RGB(8, 22, 16))
            color = colors[6];
        else if (slot == 3 && entry == 7 && color == RGB(20, 26, 24))
            color = colors[4];

        gPlttBufferUnfaded[i] = color;
        if (!skipFaded)
            gPlttBufferFaded[i] = color;
    }
}

void FieldClimate_ApplyGrassPalette(u32 paletteSlot)
{
    enum ClimateProfile profile;
    const u16 *colors;
    const u16 *original = gSpritePalette_GeneralFieldEffect1.data;
    u32 i;

    if (paletteSlot >= 16 || GetSpritePaletteTagByPaletteNum(paletteSlot) != FLDEFF_PAL_TAG_GENERAL_1)
        return;
    profile = GetClimateProfile();
    colors = GetVegetationColors(profile);
    // Reconstruct the palette from ROM: may already be loaded or
    // have crossed into an excluded map
    for (i = 1; i < 16; i++)
    {
        u16 color = original[i];
        // Water (6-9) and ash (10-11) are untouched
        if (i >= 6 && i <= 11)
            continue;
        if (profile != CLIMATE_AUTHORED)
        {
            if (i <= 3)
                color = colors[i - 1];
            else if (i <= 5)
                color = colors[3];
            else
                color = colors[i - 8];
        }
        gPlttBufferUnfaded[OBJ_PLTT_ID(paletteSlot) + i] = color;
    }
}

void FieldClimate_RefreshGrassPalette(void)
{
    u32 slot = IndexOfSpritePaletteTag(FLDEFF_PAL_TAG_GENERAL_1);
    if (slot < 16)
    {
        FieldClimate_ApplyGrassPalette(slot);
        UpdateSpritePaletteWithWeather(slot, TRUE);
    }
}
