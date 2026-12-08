#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec8029FD28;

typedef struct {
    Vec8029FD28 pos;
    Vec8029FD28 prev;
    u8 pad_18[0x38];
    f32 unk_50;
    f32 unk_54;
    s32 unk_58;
    u8 pad_5C[0x10];
    s32 unk_6C;
    u8 pad_70[2];
    s8 unk_72;
} Obj8029FD28;

typedef struct {
    u8 pad_000[0x1A2];
    u16 unk_1A2;
} State8029FD28;

void func_80230A3C(u16);
Obj8029FD28 *func_80296BC0(void *, s32, void *);
extern u16 D_8002C110;
extern u16 D_8002C112;
extern State8029FD28 D_8002C2A0;
extern u8 D_80036B1C[];
extern u8 D_80036D40[];

Obj8029FD28 *func_8029FD28(void)
{
    Obj8029FD28 *obj;

    obj = func_80296BC0(D_80036B1C, 0, D_80036D40);
    func_80230A3C(D_8002C2A0.unk_1A2);
    D_8002C2A0.unk_1A2 = 0x3F;
    if (obj != NULL) {
        obj->pos.x = D_8002C110 >> 1;
        obj->pos.y = D_8002C112 >> 1;
        obj->pos.z = *(f32 *)0x215E34;
        obj->prev = obj->pos;
        {
            f32 scale = *(f32 *)0x215E38;
            obj->unk_6C = 0x22;
            obj->unk_72 = 8;
            obj->unk_58 = 0;
            obj->unk_50 = scale;
            obj->unk_54 = scale;
        }
    }
    return obj;
}

