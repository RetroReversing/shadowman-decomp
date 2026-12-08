#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    u8 pad2[2];
    f32 x, y, z;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F;
    f32 oldX, oldY, oldZ;
    void *owner;
    s32 unk30;
    u8 pad34[0x14];
    f32 unk48;
    u8 pad4C[0x10];
} Part80249744;

typedef struct {
    u8 pad0[0x24];
    f32 x, y, z;
    u8 pad30[0x3C];
    Part80249744 **slot;
    u8 pad70;
    s8 unk71;
} Obj80249744;

typedef struct {
    u8 pad0[8];
    Obj80249744 *obj;
} Arg80249744;

typedef struct {
    u8 pad0[0x10];
    Part80249744 *unk10;
} S8005E9F0;

extern s32 D_8002D2B4;
extern S8005E9F0 *D_8005E9F0;
extern s32 D_80069738;
extern Part80249744 *D_800698A0;
s32 func_80237428();
s32 func_8026E2F4(s32);

void func_80249744(Arg80249744 *arg0) {
    Obj80249744 *obj;
    Part80249744 **slot;
    Part80249744 *p;
    s32 idx;
    f32 k;

    if (func_8026E2F4(0xA7) != 0) {
        obj = arg0->obj;
        slot = obj->slot;
        if (obj->unk71 == D_8002D2B4) {
            if (D_800698A0 == D_8005E9F0->unk10) {
                p = *slot;
                if (p == NULL || p->owner != arg0) {
                    idx = func_80237428();
                    if (idx == -1) {
                        return;
                    }
                    k = *(f32 *)0x202D70;
                    p = &D_800698A0[idx];
                    *slot = p;
                    p->owner = arg0;
                    p->unk48 = p->unk18 = k;
                    p->oldX = p->x;
                    p->oldY = p->y;
                    p->oldZ = p->z;
                    p->x = obj->x;
                    p->y = obj->y - *(f32 *)0x202D74;
                    p->z = obj->z;
                    p->unk14 = *(f32 *)0x202D78;
                    p->unk10 = *(f32 *)0x202D7C;
                    p->unk0 = 6;
                    p->unk1C = 0x78;
                    p->unk1D = 0xC4;
                    p->unk1E = 0xFF;
                }
                p->unk30 = D_80069738 + 1;
            }
        }
    }
}

