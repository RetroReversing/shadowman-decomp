#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
extern s32 D_80052770[];
extern void func_80109318(s32, void *, s32);
typedef struct { s32 unk_00; s32 unk_04; } State;
typedef struct { u8 pad_00[0x68]; s32 *unk_68; State *unk_6C; u8 pad_70[0xA]; s16 unk_7A; } Object;
typedef struct { u8 pad_00[8]; Object *unk_08; } Arg;

void func_8024A970(Arg *arg0) {
    static void *cases[] = {
        &&case_0, &&case_1, &&case_2, &&case_3, &&case_4, &&case_5
    };
    Object *obj = arg0->unk_08;
    State *state = obj->unk_6C;
    s32 *counter = obj->unk_68;

    if ((u32)state->unk_00 >= 6) {
        return;
    }
    goto *(void *)jtbl_202E18[state->unk_00];

case_0:
    obj->unk_7A = 0;
    state->unk_00 = 1;
    return;
case_1:
    if (obj->unk_7A == 1) {
        state->unk_00 = 2;
        obj->unk_7A = 0;
        state->unk_04 = 100;
    }
    return;
case_2:
    if (state->unk_04 > 0) {
        state->unk_04 -= D_80052770[1];
        if (state->unk_04 <= 0) {
            func_80109318(-1, (u8 *)obj + 0x24, 0);
        }
    } else {
        if (*counter < 2) {
            (*counter)++;
        }
        if (obj->unk_7A == 1) {
            state->unk_00 = 3;
            obj->unk_7A = 0;
            state->unk_04 = 100;
        }
    }
    return;
case_3:
    if (state->unk_04 > 0) {
        state->unk_04 -= D_80052770[1];
        if (state->unk_04 <= 0) {
            func_80109318(-1, (u8 *)obj + 0x24, 0);
        }
    } else {
        if (*counter < 4) {
            (*counter)++;
        }
        if (obj->unk_7A == 1) {
            state->unk_00 = 5;
            state->unk_04 = 100;
            obj->unk_7A = 0;
        }
    }
    return;
case_4:
    if (state->unk_04 > 0) {
        state->unk_04 -= D_80052770[1];
    } else {
        state->unk_00 = 4;
        func_80109318(-1, (u8 *)obj + 0x24, 0);
    }
    return;
case_5:
    if (*counter < 6) {
        (*counter)++;
    } else {
        state->unk_00 = 6;
        func_80109318(0xE0, (u8 *)obj + 0x24, 0);
    }
}

