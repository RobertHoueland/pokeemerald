#ifndef GUARD_FIELD_CLIMATE_H
#define GUARD_FIELD_CLIMATE_H

#define FIELD_CLIMATE_DAY_AUTO (-1)

// Temporary debug preview: -1 restores the clock, 0-13 selects a cycle day
void FieldClimate_SetDebugDay(s8 day);

void FieldClimate_RefreshDay(void);
u8 FieldClimate_GetWeather(u8 weather);
bool8 FieldClimate_UsesCoastalMist(void);
void FieldClimate_ApplyTilesetPalette(u16 offset, u16 count, bool8 skipFaded);
void FieldClimate_ApplyGrassPalette(u32 paletteSlot);
void FieldClimate_RefreshGrassPalette(void);

#endif // GUARD_FIELD_CLIMATE_H
