typedef struct { u32 v; } __attribute__((packed)) UA;

extern void func_80221CE8(void *, s32, s32, s32, s32, UA, f32, f32);
extern f32 func_8022A308(void *, s16);
extern void func_8022A358(void *, s16, f32 *, f32 *);
extern s32 func_802DB2C4(s32);
extern u8 D_100F80[];
extern s32 D_80046398[][6];
extern s32 D_80046500[];
extern s32 D_80046518[];
extern s32 D_80046530[];
extern s32 D_80046548[];
extern u16 D_8006A4D0[];
extern u8 D_8007DB78[];

void func_802DB324(void *arg0) {
    UA sp20;
    f32 sp28;
    f32 sp2C;
    f32 t;
    u32 x;
    s16 s4;
    u32 i;
    s32 w;

    sp20 = *(UA *)((u8 *)**(void ***)((u8 *)arg0 + 0x28) + 0x20);
    func_8022A358(arg0, *(s16 *)((u8 *)arg0 + 0x38), &sp28, &sp2C);
    t = func_8022A308(arg0, *(s16 *)((u8 *)arg0 + 0x38)) * *(f32 *)0x2D7D4C;
    if (!(*(f32 *)0x2D7D50 <= t)) {
        x = (s32)t;
    } else {
        x = (s32)(t - *(f32 *)0x2D7D50); x = x | 0x80000000;
    }
    ((u8 *)&sp20)[3] = x;
    func_80221CE8(D_100F80, D_80046500[D_8007DB78[0x8E]], 0x64, 0x37, 2, sp20, sp28, sp2C);
    func_80221CE8(D_100F80, D_80046518[D_8007DB78[0x8E]], 0x64, 0x37, 0, sp20, sp28, sp2C);
    x = (D_100F80[0] & 0x7F); s4 = x + 0x37;
    for (i = 0; i < 15; i++) {
        if (D_8006A4D0[i] != 0) {
            func_80221CE8(D_100F80, D_80046398[i][D_8007DB78[0x8E]], w, s4, 2, sp20, sp28, sp2C);
            func_80221CE8(D_100F80, func_802DB2C4(D_8006A4D0[i]), w, s4, 0, sp20, sp28, sp2C);
            s4 += D_100F80[0] & 0x7F;
        }
    }
    func_80221CE8(D_100F80, D_80046530[D_8007DB78[0x8E]], 0x64, s4, 2, sp20, sp28, sp2C);
    func_80221CE8(D_100F80, D_80046548[D_8007DB78[0x8E]], 0x64, s4, 0, sp20, sp28, sp2C);
}
