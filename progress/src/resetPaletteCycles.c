typedef struct PaletteCycle { s8 a; s8 pad[5]; s16 b; s16 c; s16 d; } PaletteCycle;
extern PaletteCycle paletteCycles[];
void resetPaletteIndexMap(void);

/* Resets the palette index map, then sets up the 8 palette cycles as inactive with their default values. */
void resetPaletteCycles(void) {
    int i;
    resetPaletteIndexMap();
    for (i = 0; i < 8; i++) {
        paletteCycles[i].a = 0;
        paletteCycles[i].b = 0;
        paletteCycles[i].c = 1;
        paletteCycles[i].d = 0;
    }
}
