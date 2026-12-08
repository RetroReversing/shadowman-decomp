#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x3A0]; f32 unk3A0; u8 pad3A4[0x68]; s32 unk40C; s32 unk410; u8 pad414[0x11EC]; f32 unk1600; } Anim;
typedef struct { u8 pad0[0x30]; Anim *anim; } Actor;
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0x1C]; f32 m[9]; } Body;
typedef struct { s32 unk0; u8 pad4[0x12]; s16 unk16; u8 pad18[0x368]; f32 unk380; } Ctl;
extern s32 D_8002D420;
extern s32 D_800458AC;
extern Ctl D_80044EB0;
extern Actor D_80075518;
extern Body D_80075568;
void func_8023A154(f32, f32, f32, void *, void *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);

void func_802C413C(void) {
    f32 out[3];

    if ((D_8002D420 & 0x80) && D_800458AC == 0 && D_80044EB0.unk16 != 0 && D_80044EB0.unk0 != 0) {
        D_80075518.anim->unk410 = 0;
        D_80075518.anim->unk40C = 0;
        func_8023A154(D_80075568.x, D_80075568.y, D_80075568.z, out, D_80075568.m);
        D_800458AC = 1;
        if (D_8002D420 & 1) {
            D_80075568.x = 0;
            D_80075568.y = 0;
            D_80075568.z = 0;
            if (out[2] > *(f32 *)0x218430) {
                out[2] = *(f32 *)0x218430;
            }
            D_80075518.anim->unk3A0 = out[2];
            func_8023DF7C(&D_80075568, &D_80075518, 0x22, 0xA, 0xA, 2);
            D_80044EB0.unk380 = *(f32 *)0x218434;
        } else if (D_8002D420 & 2) {
            if (out[2] < *(f32 *)0x218438) {
                out[2] = *(f32 *)0x218438;
            }
            D_80075518.anim->unk1600 = *(f32 *)0x21843C;
            func_8023DF7C(&D_80075568, &D_80075518, 0x65, 0xA, 0xA, 2);
            D_80044EB0.unk380 = *(f32 *)0x218440;
        } else {
            D_80075518.anim->unk3A0 = 0.0f;
            func_8023DF7C(&D_80075568, &D_80075518, 0xF, 0xA, 0x14, 2);
            D_80044EB0.unk380 = *(f32 *)0x218444;
        }
    }
}

