#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { char pad0[0x24]; f32 x, y, z; } T8026E;
typedef struct { s16 x, y, z; u8 type; s8 arg; u8 tex; u8 pad; } R8026E;
T8026E *func_80233CD8(s32, u8);
extern s32 D_8005EA14;
extern s32 D_80074BB0;
extern s32 D_80031110;
extern s16 D_80075F80;
#define RECS ((R8026E *)&D_80075F80)

s32 func_8026E698(f32 *pos) {
    s32 v[3];
    s32 type = D_80074BB0;
    s32 count;
    s32 i;

    v[0] = pos[0];
    v[1] = pos[1];
    v[2] = pos[2];
    count = D_80075F80;
    switch (type) {
    case 1: type = 0x11; break;
    case 2: type = 0x12; break;
    case 3: type = 0x13; break;
    case 16: type = 0; break;
    }
    for (i = 1; i < count; i++) {
        D_80031110 = i;
        if (RECS[i].type == type) {
            T8026E *t = func_80233CD8(D_8005EA14, RECS[i].tex);

            if (v[0] == RECS[i].x + (s32)t->x && v[1] == RECS[i].y + (s32)t->y && v[2] == RECS[i].z + (s32)t->z) {
                return RECS[i].arg;
            }
        }
    }
    return -1;
}

