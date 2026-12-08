#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct {
    f32 x, y;
    s32 pad[2];
    s32 *p10;
    s32 pad2[0x15];
    s32 f68;
    s32 pad3[3];
    s32 f78;
    s32 f7C;
} S75AA8_B;
typedef struct { char p0[0x3e]; s16 m3e; char p40[0x1c0]; } E756A0;
extern S75AA8_B D_80075AA8;
extern E756A0 D_800756A0[];
extern s32 D_8002C240;
extern f32 D_0020E1F8;
void func_80269224(void);
void func_80269278(void);
void func_80269998(void);
void func_80269A9C(void);
void func_80269BA0(void);
void func_8026A5E8(f32, f32, s32, s32, s32, E756A0 *, u8);

s32 func_802690B4(void) {
    func_80269224();
    func_80269998();
    func_80269A9C();
    func_80269BA0();
    D_800756A0[D_8002C240].m3e = 0;
    if (D_80075AA8.f7C != 0 && D_80075AA8.f7C == D_80075AA8.f78) {
        func_80269278();
    }
    func_8026A5E8(D_80075AA8.x, D_80075AA8.y, 0x40, 0x40, D_80075AA8.p10[1] + 0x200, &D_800756A0[D_8002C240], ({ f32 t = D_80075AA8.f68 * *(f32 *)0x20E1F8; f32 k = *(f32 *)0x20E1FC; u32 r; if (!(k <= t)) { r = (s32)t; } else { r = (s32)(t - k); r = r | 0x80000000; } r; }));
    return 1;
}

