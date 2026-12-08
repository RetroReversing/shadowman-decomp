#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80109318(s32, void *, s32);
s32 func_8025A390(s32);
s32 func_802601F4(s32);
s32 func_8026E26C(s32);
s32 func_8026E2F4(s32);
typedef struct { s32 unk0; s32 id; s32 unk8; s32 unkC; } Slot8025A3D8;
typedef struct { u8 pad0[0x24]; u8 pos[0x54]; u16 unk78; s16 unk7A; u8 pad7C[2]; u16 unk7E; } Obj8025A3D8;
extern s32 D_25A550;
extern Slot8025A3D8 D_8002DBD0[];
extern s32 D_80072C50[];
extern u8 D_80072D0C;
extern s32 D_80074BB0;
extern s16 D_80075F60;
extern s16 D_80075F62;

void func_8025A3D8(void *arg0) {
    Obj8025A3D8 *obj;
    s32 *state;
    s32 i;

    obj = *(Obj8025A3D8 **)((u8 *)arg0 + 8);
    state = *(s32 **)((u8 *)obj + 0x6C);
    switch (*state) {
    case 0:
        obj->unk7A = 0;
        obj->unk78 |= 1;
        *state = 1;
        for (i = 0; i < 5; i++) {
            D_80072C50[i] = 0;
        }
        if (func_8026E2F4(func_8025A390(D_80074BB0)) != 0) {
            obj->unk7E &= ~0x400;
            *state = 2;
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            if (D_80072D0C != 0) {
                obj->unk7E &= ~0x400;
                *state = 2;
                obj->unk7A = 0;
                if (D_8002DBD0[0].id == 0x14) {
                    func_802601F4(0x14);
                    D_80075F60 = -1;
                } else if (D_8002DBD0[1].id == 0x14) {
                    func_802601F4(0x14);
                    D_80075F62 = -1;
                }
                func_8026E26C(func_8025A390(D_80074BB0));
                func_80109318(0xEA, obj->pos, 0);
            }
        }
        break;
    }
    *(s32 **)((u8 *)arg0 + 0x10) = &D_25A550;
}

