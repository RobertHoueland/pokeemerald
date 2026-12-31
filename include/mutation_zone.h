#ifndef GUARD_MUTATION_ZONE_H
#define GUARD_MUTATION_ZONE_H

#define MUTATION_ZONE_ROLLS 5 // number of mutation rolls until the zone ends

enum MutationZoneSite
{
    MUTATION_ZONE_NONE,
    MUTATION_ZONE_ROUTE113 = 1,
    MUTATION_ZONE_NEW_MAUVILLE,
    MUTATION_ZONE_SHADY_FOREST,
    MUTATION_ZONE_METEOR_FALLS,
    MUTATION_ZONE_ROUTE117,
    MUTATION_ZONE_JAGGED_PASS,
    MUTATION_ZONE_ROUTE119,
    MUTATION_ZONE_ROUTE120,
    MUTATION_ZONE_MT_PYRE,
    MUTATION_ZONE_SEAFLOOR_CAVERN,
    MUTATION_ZONE_SKY_PILLAR,
    MUTATION_ZONE_VICTORY_ROAD,
    MUTATION_ZONE_COUNT,
};

void MutationZone_StartSurvey(enum MutationZoneSite site);
const u8 *MutationZone_GetSiteName(void);
void MutationZone_UpdateField(bool32 tookStep);
void MutationZone_TickCappedClock(void);
u16 MutationZone_MinutesRemaining(void);
void MutationZone_UpdateParticles(void);

#define MUTATION_ZONE_DURATION_MINUTES 120

enum MutationZoneNotice
{
    ZONE_NOTICE_NONE,
    ZONE_NOTICE_ENTRY,
    ZONE_NOTICE_STABLE,
    ZONE_NOTICE_RESEARCH,
    ZONE_NOTICE_VISITED,
};

enum MutationZoneAlert
{
    ZONE_ALERT_READ,
    ZONE_ALERT_PENDING,
    ZONE_ALERT_SHOWN,
};
enum MutationZoneNotice MutationZone_GetNotice(void);
void MutationZone_NoticeShown(enum MutationZoneNotice notice);
bool32 MutationZone_IsInside(void);
void MutationZone_Stabilize(void);
void MutationZone_SetBattleSite(enum MutationZoneSite site);
bool32 MutationZone_TrySpendRoll(void);
u8 MutationZone_GetChance(u16 species, bool32 hasShard);

#endif
