#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_30D8;
typedef struct { u8 pad0[0x10]; f32 unk10; u8 pad14[0x10]; Vec3_30D8 pos; } Rec68_30D8;
typedef struct { u8 pad0[0x40C]; s32 unk40C; s32 unk410; } Sub_30D8;
typedef struct { u8 pad0[0x2E]; s16 unk2E; Sub_30D8 *unk30; } Rec18_30D8;
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
extern s16 D_80044EC6;
extern f32 D_80045418;
extern u16 D_8004541C;
extern s32 D_800458B0;
extern f32 D_80074BC0;
extern Rec18_30D8 D_80075518;
extern Rec68_30D8 D_80075568;
extern Vec3_30D8 D_8007BDB8;
extern Vec3_30D8 D_8007BED8;

void func_802C30D8(void) {
    f32 dx, dy, dz;

    if (D_80044EC6 == 0) {
        if (D_80075568.unk10 <= *(f32 *)0x2183BC) {
            D_80075518.unk30->unk410 = 0;
            D_80075518.unk30->unk40C = 0;
            func_8023DF7C(&D_80075568, &D_80075518, 0x12, 0xA, 0x28, 2);
        }
        if (D_8004541C != 0 && D_80075518.unk2E >= 0x29) {
            func_8023DF7C(&D_80075568, &D_80075518, 0, 0xA, 0x28, 2);
            D_800458B0 = 2;
            D_8007BED8 = D_80075568.pos;
        }
    } else if (D_80075518.unk2E >= 0x29 || D_80045418 > *(f32 *)0x2183C0) {
        dx = D_8007BDB8.x - D_80075568.pos.x;
        dy = D_8007BDB8.y - D_80075568.pos.y;
        dz = D_8007BDB8.z - D_80075568.pos.z;
        if (dx * dx + dy * dy + dz * dz < D_80074BC0 * *(f32 *)0x2183C4) {
            func_8023DF7C(&D_80075568, &D_80075518, 0, 0xA, 0x28, 2);
            D_800458B0 = 2;
            D_8007BED8 = D_80075568.pos;
        }
    }
}

