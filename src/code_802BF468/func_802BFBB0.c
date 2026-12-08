#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad[0x18]; s16 *rows; char pad2[0x16]; u16 count; } R;
void func_802BFBB0(R *arg0, f32 arg1) {
    s16 *p = arg0->rows;
    s32 n = arg0->count;
    s32 t;
    n -= 1;
    if (arg0->count != 0) {
        do {
            t = n;
            n -= 1;
            p[0] = (s16)(s32)((f32)p[0] * arg1);
            p[1] = (s16)(s32)((f32)p[1] * arg1);
            p[2] = (s16)(s32)((f32)p[2] * arg1);
            p += 3;
        } while (t != 0);
    }
}

