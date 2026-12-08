#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103878(s32, s32, s32);
s32 func_80104A14(s32);
extern s32 *D_8004ADE0;

typedef struct {
    u8 pad[0xC];
    s32 flags;
    s32 unk10;
    s32 *table;
    s32 count;
} Obj80105074;

void func_80105074(s32 *arg0, s32 arg1, Obj80105074 *arg2) {
    s32 pos;
    s32 size;
    u32 tag;
    s32 i;

    pos = func_80104A14(*arg0 + arg1 * 0xC) + *arg0;
    size = func_80104A14(*arg0 + arg1 * 0xC + 4);
    if (func_80104A14(pos) == 0x52415721) {
        arg2->table = 0;
        arg2->count = 1;
        if (arg2->flags & 2) {
            arg2->table = (s32 *)func_80103878(4, 3, 0);
        } else {
            arg2->table = D_8004ADE0;
        }
        arg2->table[0] = pos;
        return;
    }
    i = (u32)(size + 0x4000) >> 14;
    if (arg2->flags & 2) {
        arg2->table = (s32 *)func_80103878(i * 4, 3, 0);
    } else {
        arg2->table = D_8004ADE0;
    }
    i = 0;
    do {
        tag = func_80104A14(pos);
        switch (tag) {
        case 0x524E4301:
        case 0x524E4302:
        case 0x524E5801:
        case 0x524E5802:
            arg2->table[i++] = pos;
            pos += ((u32)(func_80104A14(pos + 8) + 0x19) >> 3) * 8;
            break;
        case 0x46494C4C:
            arg2->table[i++] = pos;
            pos += 8;
            break;
        case 0x454E4421:
            break;
        }
    } while (tag != 0x454E4421);
}

