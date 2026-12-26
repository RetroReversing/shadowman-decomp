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

extern PalCycle D_8006A920[8];
extern u8 D_8006A820[];
extern s32 gFragDecaySteps;
extern D_8006A710_t D_8006A710;
extern f32 gFragVelocityScale;

void func_80241EF8(void) {
    s32 i, n, j, range, v;
    PalCycle *p = D_8006A920;

    for (i = 0; i < 8; p++, i++) {
        for (n = gFragDecaySteps; n != 0; n--) {
            if (!p->active) continue;
            if (p->timer-- >= 0) continue;
            p->timer = p->rate;
            if (p->type == 0) {
                range = p->hi - p->lo + 1;
                p->pos++;
                for (j = 0; j < range; j++) {
                    D_8006A820[j + p->lo] = p->lo + (j + p->pos) % range;
                }
            } else {
                range = p->hi - p->lo;
                if (p->dir != 0) {
                    p->pos++;
                    if (p->pos >= range) p->dir = 0;
                } else {
                    p->pos--;
                    if (p->pos <= 0) p->dir = 1;
                }
                for (j = 0; j <= range; j++) {
                    v = p->pos + j;
                    if (v > range) v = range - (v - range);
                    D_8006A820[j + p->lo] = p->lo + v;
                }
            }
        }
    }
    D_8006A710.a -= gFragDecaySteps * 8;
    if (D_8006A710.a < 0) D_8006A710.a += 0x1000;
    D_8006A710.b += gFragVelocityScale * *(f32 *)0x2027B0;
    D_8006A710.c += gFragVelocityScale * *(f32 *)0x2027B4;
}
