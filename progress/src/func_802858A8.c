extern void *gPlayerMotion;
extern f32 D_80075590;
extern void *gPlayerActor;
extern u8 gWeaponTable[];
s32 func_8026F760(f32);

void func_802858A8(void) {
    u8 *base;
    u8 *p;
    f64 d;
    d = (f64)(*(f32 *)((u8 *)gPlayerMotion + 0x28) - D_80075590);
    if (fabs(d) < *(f64 *)0x00214EB8) {
        base = gWeaponTable;
        p = base + *(u8 *)((u8 *)gPlayerActor + 0x40) * 0x6C;
        func_8026F760(*(f32 *)(p + 0x10));
    }
}
