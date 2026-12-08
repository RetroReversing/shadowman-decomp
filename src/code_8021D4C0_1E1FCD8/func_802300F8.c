#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u16 tag;
    u16 count;
    s32 data;
} Slot802300F8;
typedef struct {
    u8 pad[0x20];
} Tex802300F8;

extern Tex802300F8 *D_80059870;
extern Slot802300F8 *D_80059874;
extern u16 D_80059880;

void func_80103480(s32, s32, s32);
void func_80230048(s32, void *);
void func_8022F7D0(void *, s32);

void func_802300F8(void) {
    u32 i;
    u32 free;
    u32 j;
    u32 n;
    s32 same;

    if (D_80059874 == 0) {
        return;
    }
    free = -1;
    for (i = 0; i < D_80059880; i += D_80059874[i].count) {
        if (D_80059874[i].tag == 0xFFFF) {
            free = i;
            break;
        }
    }
    while (i < D_80059880) {
        if (D_80059874[i].tag != 0xFFFF && !(D_80059874[i].tag & 0x8000) && free != -1) {
            n = D_80059874[i].count;
            same = 1;
            for (j = 0; j < n; j++) {
                if (D_80059874[free + j].tag != 0xFFFF && D_80059874[free + j].tag != D_80059874[i + j].tag) {
                    same = 0;
                }
            }
            if (!same) {
                i += D_80059874[i].count;
                continue;
            } else {
                func_80103480(D_80059874[free].data, D_80059874[i].data, n << 8);
                for (j = 0; j < n; j++) {
                    D_80059874[free + j].tag = D_80059874[i + j].tag;
                    D_80059874[free + j].count = D_80059874[i + j].count;
                    D_80059874[i + j].tag = 0xFFFF;
                    D_80059874[i + j].count = 0;
                }
                func_80230048(D_80059874[i].data, (void *) D_80059874[free].data);
                func_8022F7D0(&D_80059870[D_80059874[free].tag], D_80059874[free].data);
                return;
            }
        }
        if (D_80059874[i].tag == 0xFFFF) {
            i++;
        } else {
            i += D_80059874[i].count;
        }
    }
}

