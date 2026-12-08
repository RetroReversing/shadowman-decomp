#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_8028633C;
typedef struct { u8 pad[0x24]; f32 x, y, z; } Obj_8028633C;
void func_8023A0DC(f32, f32, f32, void *, void *);
void func_802403F8(void *, void *, f32, s32);
void func_8026F8E8(Vec3_8028633C, Vec3_8028633C, s32, s32, s32);
void func_80273FB8(void);
void func_802776D8(s32);
extern u8 *D_8006A4FC;
extern s32 D_8006A588;
extern Obj_8028633C D_80075568;
extern u8 *D_8007AFF8;

s32 func_8028633C(f32 arg0) {
    Vec3_8028633C sp28;
    Vec3_8028633C sp38;
    s32 mode;

    func_8023A0DC(0.0f, 0.0f, 0.0f, &sp28, D_8006A4FC + 0x34);
    sp28.x += *(f32 *)(D_8006A4FC + 0x24);
    sp28.z += *(f32 *)(D_8006A4FC + 0x2C);
    sp28.y += *(f32 *)(D_8006A4FC + 0x28) + *(f32 *)0x214F5C;
    func_8023A0DC(0.0f, 0.0f, 175.0f, &sp38, D_8006A4FC + 0x34);
    sp38.x += sp28.x;
    sp38.y += sp28.y;
    sp38.z += sp28.z;
    func_802403F8(&sp28, &sp38, 10.0f, 7);
    func_8026F8E8(sp28, sp38, 0xFF, 0, 0xFF);
    mode = D_8006A588;
    if (mode == 1) {
        *(s16 *)(D_8007AFF8 + 0x94) = mode;
        if (arg0 == 0.0f) {
            *(s32 *)(D_8007AFF8 + 0x44) |= 0x40;
            *(f32 *)(D_8007AFF8 + 0x70) = D_80075568.x;
            *(f32 *)(D_8007AFF8 + 0x74) = D_80075568.y;
            *(f32 *)(D_8007AFF8 + 0x78) = D_80075568.z;
            func_802776D8(6);
            return 1;
        }
        func_80273FB8();
        return 1;
    }
    return 0;
}

