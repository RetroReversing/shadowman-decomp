#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 key; s32 val; s32 pad[4]; } E802BA1A0;
extern E802BA1A0 D_80036E30[];
s32 func_802BA1A0(s32 arg0) {
    s32 i;
    for (i = 0; D_80036E30[i].key != -1; i++) {
        if (D_80036E30[i].key == arg0) {
            return D_80036E30[i].val;
        }
    }
    return -1;
}

