#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s32 key; s32 val; s32 values[4]; } E802BA118;
extern E802BA118 D_80036E30[];
s32 func_802BA118(s32 key, u32 index) {
    s32 i;
    if (index >= 4) {
        return -1;
    }
    for (i = 0; D_80036E30[i].key != -1; i++) {
        if (D_80036E30[i].key == key) {
            return D_80036E30[i].values[index];
        }
    }
    return -1;
}

