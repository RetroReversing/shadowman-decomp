#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802308A4(s16, s32);
extern char D_00200468[];
extern char D_8002C63C[];
s32 func_802968C0(s32 arg0, f32 arg1) {
    f32 threshold;
    s32 tmp;
    s32 idx;
    s32 off;
    s32 *base;
    s32 *rec;
    s32 *ptr;
    s16 flags;
    threshold = *(f32 *)0x2158C0;
    if (!(threshold <= arg1)) {
        tmp = (s32)arg1;
    } else {
        tmp = (s32)(arg1 - threshold);
        tmp |= 0x80000000;
    }
    base = (s32 *)D_8002C63C;
    rec = (s32 *)((char *)base + (arg0 << 4));
    if (rec[1] > 0) {
        s32 value = tmp;
        s16 *tbl = *(s16 **)((char *)D_00200468 + arg0 * 12);
        idx = value & 0xFFFF;
        off = idx * (s32)sizeof(s16);
        func_802308A4(tbl[idx], rec[0] + (idx << 2));
        ptr = (s32 *)*(s32 *)(off * 2 + rec[0]);
        if (ptr != NULL) {
            flags = 7;
            if (idx == 1) flags = 6;
            if (((u8 *)base)[idx * 16 + 0xC] == 1) flags |= 8;
            *(s16 *)((char *)ptr + 0x3C) = flags;
        }
        return ((s32 *)*(s32 *)((char *)D_8002C63C + arg0 * 16))[value & 0xFFFF];
    }
    return 0;
}

