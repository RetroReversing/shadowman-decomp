#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s32 unk_00;
    s32 state;
    s32 unk_08;
    s32 unk_0C;
} Slot802A7C3C;

typedef struct {
    f32 unk_00;
    u8 pad_04[0xC];
} Timer802A7C3C;

typedef struct {
    u8 pad_00[0x48];
    u8 flags[0x30];
    Timer802A7C3C timers[2];
} Data802A7C3C;

s32 func_80268E6C(s32, s32);
extern Slot802A7C3C D_8002DBD0[];
extern Data802A7C3C D_8007DB78;

s32 func_802A7C3C(void)
{
    s32 i;

    if (D_8002DBD0[0].state == 0xA) {
        i = 0;
    } else if (D_8002DBD0[1].state == 0xA) {
        i = 1;
    } else {
        return 0;
    }
    if (D_8007DB78.flags[i] == 1) {
        if (func_80268E6C(5, -0x64) != 0) {
            D_8007DB78.timers[i].unk_00 = *(f32 *)0x216308;
            return 1;
        }
    }
    return 0;
}

