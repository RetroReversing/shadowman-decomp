#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80109918(s32 *, s32, s16);
s32 func_8023DF7C(void *, void *, s32, s32, s32, s32);
s32 func_8026B618(s32, s32);
extern s32 D_8002D420;
extern s32 D_80075500;
extern s32 D_80075518;
extern s32 D_80075568;
extern s32 D_8007558C;
extern s16 D_216C56;

void func_802CF268(void) {
    s32 *__base_D_80075500;
    __base_D_80075500 = &D_80075500;
    if ((*__base_D_80075500) == 0) {
        (*__base_D_80075500) = func_80109918(&D_8007558C, 0x7F, D_216C56);
    }
    func_8026B618(0, 1);
    if (!(D_8002D420 & 0x100)) {
        func_8023DF7C(&D_80075568, &D_80075518, 0x106, 0xA, 0x78, 0);
        func_8026B618(0, 0);
    }
}

