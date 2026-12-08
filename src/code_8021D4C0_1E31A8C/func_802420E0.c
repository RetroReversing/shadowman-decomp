#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { char pad[0xC]; s8 f[1]; } S;
typedef struct { s32 flags; char pad[0xC]; } E;
extern S D_8006A710;
extern E *D_8005E90C;
u8 func_8023646C(s32);
s32 func_8023648C(s32);
void func_802420E0(s32 arg0) {
    u16 count;
    u8 id;

    count = func_8023648C(arg0);
    while (count--) {
        id = func_8023646C(arg0);
        D_8006A710.f[id] = func_8023646C(arg0);
        D_8005E90C[id].flags |= 0x800000;
    }
}

