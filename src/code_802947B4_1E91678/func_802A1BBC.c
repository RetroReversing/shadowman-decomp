#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern float D_8007DB88[2];
#define D_8007DB8C D_8007DB88[1]
s32 func_80239C38();
s32 func_8025DD7C();
s32 func_80296738();
s32 func_802968C0();
typedef struct { s32 a, b, c; } Words3;
typedef struct { s8 p[8]; s32 field; s8 q[4]; } Rec16;
extern Rec16 D_8002C63C[];
typedef struct {
    s8 pad0[0x18];
    f32 f18, f1C, f20;
    Words3 w24;
    f32 f30;
    s32 x34;
    s8 pad38[0x2C];
    s32 x64, x68, x6C;
    u8 x70;
    s8 pad71[0xF];
    s32 x80;
    s8 pad84[0xC];
} Frame;

void func_802A1BBC(void *arg0) {
    Frame sp10;
    f32 temp_fv0;
    s32 temp_v0;

    temp_fv0 = *(f32 *)((s8 *)arg0 + 0x54) - D_8007DB8C;
    *(f32 *)((s8 *)arg0 + 0x54) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        *(f32 *)((s8 *)arg0 + 0x54) = 0.0f;
    }
    temp_v0 = func_80296738(D_8002C63C[*(s32 *)((s8 *)arg0 + 0x6C)].field);
    sp10.x80 = temp_v0;
    if (temp_v0 != 0) {
        sp10.w24 = *(Words3 *)arg0;
        sp10.f20 = 0.0f;
        sp10.f1C = 0.0f;
        sp10.f18 = 0.0f;
        sp10.f30 = *(f32 *)((s8 *)arg0 + 0x4C);
        sp10.x70 = 0xFF;
        sp10.x64 = func_802968C0(*(s32 *)((s8 *)arg0 + 0x6C), *(s32 *)((s8 *)arg0 + 0x58));
        sp10.x6C = 0;
        sp10.x68 = 0;
        func_80239C38((s8 *)arg0 + 0x24, &sp10.x34);
        func_8025DD7C(&sp10, 2, 6, 0);
    }
}

