#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern unsigned char D_80075F68[];
static inline u8 get_byte(u8 idx) {
    return D_80075F68[idx];
}
s32 func_8026E230(s32 arg0) {
    s32 m = 1 << (arg0 % 8);
    return get_byte(arg0 / 8) & m;
}

