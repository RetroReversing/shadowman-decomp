#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; s32 state; u8 pad8[0x24]; f32 unk2C; } Sub802A6650;
typedef struct { u32 type; s32 unk4; Sub802A6650 *sub; } Obj802A6650;
s32 func_80268E6C(s32, s32);
void func_802A6548(void *, s32);
extern u8 D_8007558C[];
extern u8 D_8007DB81;

s32 func_802A6650(Obj802A6650 *obj) {
    if (D_8007DB81 != 1) {
        switch (obj->sub->state) {
        case 0:
            switch (obj->type) {
            case 1:
                if ((f32)func_80268E6C(6, (s32)-obj->sub->unk2C) != -obj->sub->unk2C) {
                    func_802A6548(D_8007558C, 0x16);
                    return 0;
                }
                break;
            case 0xD:
                if ((f32)func_80268E6C(7, (s32)-obj->sub->unk2C) != -obj->sub->unk2C) {
                    return 0;
                }
                break;
            case 0xE:
            case 0xF:
                if ((f32)func_80268E6C(9, (s32)-obj->sub->unk2C) != -obj->sub->unk2C) {
                    return 0;
                }
                break;
            }
            break;
        case 1:
            if (obj->type != 9 && obj->type != 4) {
                f32 h = obj->sub->unk2C;
                f32 k = *(f32 *)0x2162C8;
                s32 r = func_80268E6C(5, (s32)-(h * k));

                if ((f32)r != -(obj->sub->unk2C * k)) {
                    if (r == 0) {
                        func_80268E6C(5, 0);
                        return 0;
                    }
                }
            }
            break;
        }
    }
    return 1;
}

