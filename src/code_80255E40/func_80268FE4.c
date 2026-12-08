#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad[4]; char *q; } Q;
typedef struct { f32 x, y; char pad[8]; Q *q; char pad2[0x54]; s32 n; } S;
extern S D_80075AA8;
extern s32 D_8002C240;
extern char D_800756A0[];
void func_802691D0(void);
void func_802692DC(void);
void func_80269894(void);
void func_8026A5E8(f32, f32, s32, s32, char *, char *, s32);

s32 func_80268FE4(void) {
    func_802691D0();
    func_802692DC();
    func_80269894();
    func_8026A5E8(D_80075AA8.x, D_80075AA8.y, 0x40, 0x40, D_80075AA8.q->q + 0x200, D_800756A0 + (D_8002C240 << 9),
        (u8)({ u32 a; if (!(*(f32 *)0x20E1F4 <= D_80075AA8.n * *(f32 *)0x20E1F0)) a = (s32)(D_80075AA8.n * *(f32 *)0x20E1F0); else a = (s32)(D_80075AA8.n * *(f32 *)0x20E1F0 - *(f32 *)0x20E1F4) | 0x80000000; a; }));
    return 1;
}

