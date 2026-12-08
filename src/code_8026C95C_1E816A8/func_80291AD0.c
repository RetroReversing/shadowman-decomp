#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Sub { u8 pad0[0x3E]; s16 f3E; u8 pad40[4]; s32 f44; } Sub;
typedef struct Obj {
    u8 pad0[0xC];
    s16 *fC;
    u8 pad10[0x34];
    s32 f44;
    s32 f48;
    u8 pad4C[0x44];
    u16 f90;
    u8 pad92[0x7A];
    Sub *f10C;
} Obj;
typedef struct Glob { u8 pad[0x15C]; s32 f15C; void *f160; } Glob;
extern Glob D_80045930;
extern s8 D_8007AFBC;
extern Obj *D_8007AFF8;
extern u16 D_8007B270[];
s32 func_801043F8(s32, s32, s32);
void func_8026F6BC(s32);
void func_8027003C(void);
void func_8027006C(void);
void func_8027206C(s32, s32);

void func_80291AD0(s32 arg0) {
    s16 *p;
    u16 v;

    func_8027003C();
    D_80045930.f15C = arg0;
    D_8007AFBC = 0;
    D_80045930.f160 = D_8007AFF8->f10C;
    D_8007AFF8->f48 |= 0x4000;
    D_8007AFF8->f44 |= 0x22088;
    func_8027206C(0x13, 0x4B);
    D_8007AFF8->f44 |= 0x10;
    func_8026F6BC(0x30);
    func_8026F6BC(0x3D);
    p = D_8007AFF8->fC;
    D_8007AFBC = 0;
    if (p != 0) {
        p++;
        v = *p;
        if (*p != -1) {
            do {
                D_8007B270[D_8007AFF8->f90] = v;
                p++;
                D_8007AFF8->f90++;
                v = *p;
            } while (*p != -1);
        }
    }
    D_8007AFF8->f10C->f44 = func_801043F8(D_8007AFF8->f10C->f3E * 0x30, 2, 0);
    func_8027006C();
}

