#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80238548(void *);
void func_80238C28(void);
void func_80239864(void *, void *);
void func_80239C38(void *, void *);
void func_8023A154(f32, f32, f32, void *, void *);
extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern s32 D_8002D330;
extern u8 D_8005E9E4;
extern u8 D_80069730;
extern s32 D_80069848;
extern f32 D_80069878;
extern f32 D_8006987C;
extern s32 D_80069880;
extern f32 D_8006988C;
extern f32 D_80069890;
extern f32 D_80069894;
extern f32 D_80069898;
extern s32 D_8006989C;
extern s32 D_80075568;

void func_802383C0(u8 *arg0) {
    if ((*(s32 *)(*(u8 **)(arg0 + 0x64) + 0x3C) & 0x7F) == 1) {
        func_80238C28();
        return;
    }
    if (arg0 != (u8 *)&D_80075568) {
        func_80239C38(arg0 + 0x18, &D_80069848);
    } else {
        func_80239864(&D_8002D330, &D_80069848);
    }
    func_8023A154(-D_8002D2C8, -D_8002D2CC, -D_8002D2D0, &D_80069880, &D_80069848);
    if (*(u16 *)(arg0 + 0x7E) & 8) {
        u8 *c = &D_8005E9E4;
        D_80069898 = c[0];
        D_80069894 = c[1];
        D_80069890 = c[2];
    } else {
        D_80069898 = 0.0f;
        D_80069894 = 0.0f;
        D_80069890 = 0.0f;
    }
    D_8006989C = 0;
    {
        u8 *d = &D_80069730;
        u8 blue;
        s32 update;
        D_8006988C = d[0];
        D_8006987C = d[1];
        blue = d[2];
        update = *(u16 *)(arg0 + 0x7E) & 4;
        D_80069878 = blue;
        if (update) {
            func_80238548(arg0);
        }
    }
}

