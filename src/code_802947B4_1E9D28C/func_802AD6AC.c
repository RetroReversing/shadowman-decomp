#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void *func_80299D50(s32, s32, s32, f32, f32, s32);
void func_802A6448(void *);
void func_802A6808(void);

typedef struct {
    f32 x, y, z;
} Vec_func_802AD6AC;

typedef struct {
    char pad0[0x14];
    f32 unk14;
} S_D_8007DB78_func_802AD6AC;

extern S_D_8007DB78_func_802AD6AC D_8007DB78;
extern f32 D_8007DB8C;

typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    char pad38[0x19];
    s8 m51;
    char pad52[0x2];
    Vec_func_802AD6AC m54;
} Rec_func_802AD6AC_arg0;

void func_802AD6AC(Rec_func_802AD6AC_arg0 *arg0) {
    Vec_func_802AD6AC pos;
    Vec_func_802AD6AC vel;
    f32 range;
    f32 base;
    u32 i;

    if (arg0->m51 == 0) {
        func_802A6808();
        range = *(f32 *)0x216678;
        base = *(f32 *)0x21667C;
        vel.x = vel.z = 0.0f;
        for (i = 0; i < 3; i++) {
            pos = arg0->m54;
            pos.x += func_8022EBE8(range);
            pos.z += func_8022EBE8(range);
            vel.y = func_8022EC3C(range);
            func_80299D50(0x2C, (s32)&pos, (s32)&vel, func_8022EC3C(*(f32 *)0x216680) + base, func_8022EC3C(*(f32 *)0x216684) + base, 1);
        }
    }
    if (arg0->m51 != 2) {
        arg0->m30 -= D_8007DB78.unk14;
        if (arg0->m30 <= 0.0f) {
            arg0->m30 = 0.0f;
        }
        arg0->m34 += D_8007DB78.unk14 * *(f32 *)0x216688;
        if (*(f32 *)0x21668C < arg0->m34) {
            arg0->m34 = 0.0f;
        }
    } else {
        arg0->m30 -= D_8007DB8C * *(f32 *)0x216690;
    }
    if (arg0->m30 <= 0.0f) {
        if (arg0->m51 != 2) {
            arg0->m51 = 2;
        }
    }
    if (arg0->m30 <= 0.0f) {
        func_802A6448(arg0);
    }
}

