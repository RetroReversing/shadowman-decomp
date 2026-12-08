#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    char *names[6];
} NameEntry8025FD6C;

extern u8 D_20B3DC[];
extern char D_20B3F0[];
extern NameEntry8025FD6C D_800309F0[];
extern u8 D_8007DC06;

char *func_8025FD6C(u32 arg0) {
    char *name;

    if (arg0 < 0x14) {
        arg0 = D_20B3DC[arg0];
        name = D_800309F0[arg0].names[D_8007DC06];
    } else {
        name = D_20B3F0;
    }
    return name;
}

