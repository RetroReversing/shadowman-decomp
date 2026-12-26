typedef struct {
    u8 active;
    u8 lo;
    u8 hi;
    u8 type;
    s16 rate;
    s16 timer;
    s16 dir;
    s16 pos;
} PalCycle;

typedef struct {
    s16 a;
    f32 b;
    f32 c;
} D_8006A710_t;

extern PalCycle paletteCycles[8];
extern u8 paletteIndexMap[];
extern s32 gFragDecaySteps;
extern D_8006A710_t fragScroll;
extern f32 gFragVelocityScale;

/* Steps the 8 palette cycles once per decay step, rewriting paletteIndexMap for each cycle's range, then scrolls the fragment offsets. */
void updatePaletteCycles(void) {
    s32 cycleIndex, step, k, span, wrapped;
    PalCycle *cycle = paletteCycles;

    for (cycleIndex = 0; cycleIndex < 8; cycle++, cycleIndex++) {
        for (step = gFragDecaySteps; step != 0; step--) {
            if (!cycle->active) continue;
            if (cycle->timer-- >= 0) continue;
            cycle->timer = cycle->rate;
            if (cycle->type == 0) {
                span = cycle->hi - cycle->lo + 1;
                cycle->pos++;
                for (k = 0; k < span; k++) {
                    paletteIndexMap[k + cycle->lo] = cycle->lo + (k + cycle->pos) % span;
                }
            } else {
                span = cycle->hi - cycle->lo;
                if (cycle->dir != 0) {
                    cycle->pos++;
                    if (cycle->pos >= span) cycle->dir = 0;
                } else {
                    cycle->pos--;
                    if (cycle->pos <= 0) cycle->dir = 1;
                }
                for (k = 0; k <= span; k++) {
                    wrapped = cycle->pos + k;
                    if (wrapped > span) wrapped = span - (wrapped - span);
                    paletteIndexMap[k + cycle->lo] = cycle->lo + wrapped;
                }
            }
        }
    }
    fragScroll.a -= gFragDecaySteps * 8;
    if (fragScroll.a < 0) fragScroll.a += 0x1000;
    fragScroll.b += gFragVelocityScale * *(f32 *)0x2027B0;
    fragScroll.c += gFragVelocityScale * *(f32 *)0x2027B4;
}
