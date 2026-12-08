#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    u8 unk2;
    u8 unk3;
    u8 pad4[0x1C];
} Rec80030630;

extern Rec80030630 D_80030630[];

s32 func_80260368(s32 arg0) {
    s32 count = 0;
    s32 i;

    switch (arg0) {
    case 0:
        for (i = 0; i < 30; i++) {
            if (D_80030630[i].unk0 == 0x1A) {
                if (D_80030630[i].unk3 & 0x38) {
                    count++;
                }
            }
        }
        return count;
    case 2:
        for (i = 0; i < 30; i++) {
            if (D_80030630[i].unk0 == 0x1E) {
                if (D_80030630[i].unk3 & 0x38) {
                    count++;
                }
            }
        }
        return count;
    case 1:
        for (i = 0; i < 30; i++) {
            if (D_80030630[i].unk0 == 0xC || D_80030630[i].unk0 == 0xD) {
                if (D_80030630[i].unk3 & 0x38) {
                    count++;
                }
            }
        }
        break;
    }
    return count;
}

