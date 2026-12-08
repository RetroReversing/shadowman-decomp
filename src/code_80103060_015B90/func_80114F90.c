#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 ramarray[15 * 4];
    u32 pifstatus;
} PifRam;
extern PifRam D_8007E680;
u8 func_801154E0(u16);

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 address;
    u8 data[32];
    u8 datacrc;
} RamRead;

void func_80114F90(s32 channel, u16 address) {
    u8 *ptr;
    RamRead f;
    s32 i;

    ptr = (u8 *)&D_8007E680;
    D_8007E680.pifstatus = 1;
    f.dummy = 0xFF;
    f.txsize = 3;
    f.rxsize = 0x21;
    f.cmd = 2;
    f.address = (address << 5) | func_801154E0(address);
    f.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        f.data[i] = 0xFF;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *ptr++ = 0;
        }
    }
    *(RamRead *)ptr = f;
    ptr += sizeof(RamRead);
    ptr[0] = 0xFE;
}

