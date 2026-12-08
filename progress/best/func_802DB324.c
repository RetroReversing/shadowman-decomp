typedef struct { u32 v; } __attribute__((packed)) UA;

extern void func_80221CE8(void *, s32, s32, s32, s32, UA, f32, f32);
extern f32 func_8022A308(void *, s16);
extern void func_8022A358(void *, s16, f32 *, f32 *);
extern s32 func_802DB2C4(u16);
extern void func_802DB3D0(void);
extern u8 D_100F80[];
extern u8 D_80046398[];
extern s32 D_80046500[];
extern s32 D_80046518[];
extern s32 D_80046530[];
extern s32 D_80046548[];
extern u16 D_8006A4D0[];
extern u8 D_8007DB78[];

void func_802DB324(void *arg0, s32 a1, s32 a2) {
    UA sp20;
    f32 sp28;
    f32 sp2C;
    f32 t;
    s32 x;
    s16 s4;
    s32 i;
    s32 off;
    u16 *p;
    s32 p2;

    sp20 = *(UA *)((u8 *)*(void **)*(void **)((u8 *)arg0 + 0x28) + 0x20);
    func_8022A358(arg0, *(s16 *)((u8 *)arg0 + 0x38), &sp28, &sp2C);
    t = func_8022A308(arg0, *(s16 *)((u8 *)arg0 + 0x38)) * *(f32 *)0x2D7D4C;
    if (!(*(f32 *)0x2D7D50 <= t)) {
        x = (s32)(t - *(f32 *)0x2D7D50);
    } else {
        x = (s32)(t - *(f32 *)0x2D7D50);
x = x | 0x80000000;
    }
    ((u8 *)&sp20)[3] = (u8)x;
    p2 = 0;
    func_80221CE8(&D_100F80[0], D_80046500[D_8007DB78[0x8E]], 0x64, 0x37, 2, sp20, sp28, sp2C);
    func_80221CE8(&D_100F80[0], D_80046518[D_8007DB78[0x8E]], 0x64, 0x37, 0, sp20, sp28, sp2C);
    s4 = (D_100F80[0] & 0x7F) + 0x37;
    for (i = p2; i < 15; i++) {
        if (*(D_8006A4D0 + i) != 0) {
            func_80221CE8(&D_100F80[0], *(s32 *)(D_80046398 + D_8007DB78[0x8E] * 4 + ((0) + i * 24)), a2, s4, 2, sp20, sp28, sp2C);
            func_80221CE8(&D_100F80[0], func_802DB2C4(*(D_8006A4D0 + i)), a2, s4, 0, sp20, sp28, sp2C);
            s4 += D_100F80[0] & 0x7F;
        }
    }
    func_80221CE8(&D_100F80[0], D_80046530[D_8007DB78[0x8E]], 0x64, s4, 2, sp20, sp28, sp2C);
    func_80221CE8(&D_100F80[0], D_80046548[D_8007DB78[0x8E]], 0x64, s4, 0, sp20, sp28, sp2C);
}
