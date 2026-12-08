#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u16 id; u16 pad[3]; } Entry8022FFB8;
extern Entry8022FFB8 *D_80059874;
extern u16 D_80059880;

u32 func_8022FFB8(void) {
    u32 i = 0;
    u32 count = 0;

    while (i < D_80059880) {
        while (i < D_80059880 && D_80059874[i].id != 0xFFFF) {
            i++;
        }
        while (i < D_80059880 && D_80059874[i].id == 0xFFFF) {
            i++;
        }
        i++;
        count++;
    }
    return count;
}

