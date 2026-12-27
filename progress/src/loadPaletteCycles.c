s32 readStreamU32(s32);
void resetPaletteCycles(void);
extern s32 entityStream;

typedef struct PaletteCycle {
    s8 cfg0, cfg1, cfg2, cfg3;
    s16 speed;
    s16 state0, state1, state2;
} PaletteCycle;

extern PaletteCycle paletteCycles[8];

/* Resets palette cycle state, then reads the 8 palette cycle slots from entityStream. */
void loadPaletteCycles(void) {
    PaletteCycle *p;
    s32 i;

    resetPaletteCycles();
    readStreamU32(entityStream);
    for (i = 0, p = paletteCycles; i < 8; i++, p++) {
        p->cfg0 = readStreamU32(entityStream);
        p->cfg1 = readStreamU32(entityStream);
        p->cfg2 = readStreamU32(entityStream);
        p->cfg3 = readStreamU32(entityStream);
        p->speed = readStreamU32(entityStream) * 2;
    }
}
