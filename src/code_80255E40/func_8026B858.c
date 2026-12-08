#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_6B858;
typedef struct { f32 unk0; f32 unk4; s32 unk8; f32 unkC; } Ent_6B858;
typedef struct { u8 pad0[0x6C]; Ent_6B858 e[1]; } S7DB78_6B858;
extern S7DB78_6B858 D_8007DB78;
extern s32 D_8005276C;
extern u8 D_80030FA8[];
extern u8 D_80030FB4[];
void func_802428D8(void);
void func_802427E8(void);
void func_8026C95C(s32, s32, s32, s32, s32, Vec3_6B858 *, u8 *, u8, s32, f32, f32, f32);

#define TOU32_6B858(expr, addr) ({ f32 t_ = (expr); u32 w_; if (!(*(f32 *)(addr) <= t_)) { w_ = (s32)t_; } else { w_ = (s32)(t_ - *(f32 *)(addr)); w_ |= 0x80000000; } w_; })

void func_8026B858(s32 arg0) {
    Vec3_6B858 v;
    s32 kind;

    func_802428D8();
    v.x = 0.0f;
    v.y = D_8007DB78.e[arg0].unk4;
    if (arg0 == 0) {
        v.z = *(f32 *)0x20E344;
    } else {
        v.z = *(f32 *)0x20E348;
    }
    kind = 0xD;
    if (arg0 == 0) {
        kind = 9;
    }
    func_8026C95C(9, 0, 0x13, 0, kind, &v, D_80030FA8, TOU32_6B858(D_8007DB78.e[arg0].unk0 * *(f32 *)0x20E34C, 0x20E350), 6, 0.0f,
                  D_8005276C * 2.0f, D_8007DB78.e[arg0].unkC);
    v.y = -v.y;
    func_8026C95C(9, 0, 0x13, 0, kind, &v, D_80030FB4, TOU32_6B858(D_8007DB78.e[arg0].unk0 * *(f32 *)0x20E354, 0x20E358), 6, *(f32 *)0x20E35C,
                  D_8005276C * 2.0f, D_8007DB78.e[arg0].unkC);
    func_802427E8();
}

