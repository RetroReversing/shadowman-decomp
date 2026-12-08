#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_80290098;
typedef struct {
    u8 pad0[0xC];
    V3_80290098 pos;
    u8 pad18[0x1C];
    f32 mtx[9];
} Obj_80290098;
typedef struct {
    u8 pad0[0x39];
    u8 unk39;
    u8 pad3A[0x60];
    u16 unk9A;
} Unk_80290098;
extern Obj_80290098 *D_8006A4FC;
extern Unk_80290098 *D_8007AFF8;
u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, V3_80290098 *, f32 *);
void func_8023B094(void *);
void func_80270E0C(f32);
void func_802737DC(void);
void func_80276EC0(f32, f32, f32, s32);

void func_80290098(f32 arg0) {
    V3_80290098 out;
    f32 zero = 0.0f;

    func_8023B094(D_8006A4FC);
    func_8023A0DC(zero, zero, arg0, &out, D_8006A4FC->mtx);
    func_80276EC0(out.x, D_8006A4FC->pos.y, out.z, 0x60);
    if (D_8007AFF8->unk39 != 0) {
        D_8006A4FC->pos.x = zero;
        D_8006A4FC->pos.y = zero;
        D_8006A4FC->pos.z = zero;
        if (D_8007AFF8->unk9A == 1) {
            func_802737DC();
        } else {
            func_80270E0C((f32)((s8)((s32)func_80113AD0() % 63) + 0x3F));
        }
    }
}

