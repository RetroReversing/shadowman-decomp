#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad0[0x24]; f32 x, y, z; } T8026E;
typedef struct { s16 x, y, z; u8 type; u8 arg; u8 tex; u8 pad; } R8026E;
typedef struct { u8 b0, b1, b2, b3; } U8026E;
T8026E *func_80233CD8(s32, s32);
s32 func_8026E698(f32 *);
extern U8026E *D_8005E9F0;
extern s32 D_8005EA14;
extern s32 D_80074BB0;
extern u16 D_80075F80;
#define RECS ((R8026E *)&D_80075F80)

void func_8026E4E8(f32 *pos, s32 arg1) {
    s32 type = D_80074BB0;

    if (func_8026E698(pos) == -1) {
        u16 old = D_80075F80++;
        u8 tex = D_8005E9F0->b3;
        s32 idx = (s16)old;
        T8026E *t = func_80233CD8(D_8005EA14, tex);

        RECS[idx].x = (s32)pos[0] - (s32)t->x;
        RECS[idx].y = (s32)pos[1] - (s32)t->y;
        RECS[idx].z = (s32)pos[2] - (s32)t->z;
        RECS[idx].tex = tex;
        switch (D_80074BB0) {
        case 1: type = 0x11; break;
        case 2: type = 0x12; break;
        case 3: type = 0x13; break;
        case 16: type = 0; break;
        }
        RECS[idx].type = type;
        RECS[idx].arg = arg1;
    }
}

