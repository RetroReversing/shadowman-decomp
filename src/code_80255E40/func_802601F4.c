#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern void func_80246F50(s32, s32);
typedef struct { s16 id; u8 unk2; u8 flags; u8 pad[0x1C]; } Entry802601F4;
extern Entry802601F4 D_80030630[];
extern s8 D_80074C48[];

s32 func_802601F4(s32 arg0) {
    s32 i;

    for (i = 0; i < 30; i++) {
        if (D_80030630[i].id == arg0 && (D_80030630[i].flags & 0x38)) {
            if (D_80030630[i].flags & 0x10) {
                D_80030630[i].flags &= ~0x10;
                func_80246F50(-1, 0);
            }
            if (D_80030630[i].flags & 0x20) {
                D_80030630[i].flags &= ~0x20;
                func_80246F50(-1, 1);
            }
            switch (arg0) {
            case 23:
                if (--D_80074C48[1] > 0) D_80030630[i].flags |= 8;
                return 0;
            case 20:
                if (--D_80074C48[0] > 0) D_80030630[i].flags |= 8;
                return 0;
            case 1:
                if (--D_80074C48[2] > 0) D_80030630[i].flags |= 8;
                return 0;
            default:
                D_80030630[i].flags &= ~8;
                break;
            }
        }
    }
    return 0;
}

