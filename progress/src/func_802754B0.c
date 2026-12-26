typedef struct { char pad[0x2C]; u16 s2C; char pad2[0xE]; u8 b3B; char pad3[4]; s32 f44; char pad4[0x28]; f32 x70, x74, x78; char pad5[0x1C-0x14+0x0]; } X;
typedef struct { char pad[0x24]; f32 a, b, c; } Y;
typedef struct { char pad[0x1C]; f32 v; } Z;
extern f32 func_80272260();
extern void func_802776D8(u8);
extern void func_802712B0(f32, f32);
extern void func_80270E0C(f32);
extern Z *gPlayerMotion;
extern Y effectAnchor;
extern char *gPlayerActor;

void func_802754B0(void) {
    f32 t = func_80272260();
    if (t < *(f32 *)0x214260 || *(f32 *)0x214264 < t) {
        char *p = gPlayerActor;
        *(s32 *)(p + 0x44) |= 0x40;
        *(f32 *)(p + 0x70) = effectAnchor.a;
        *(f32 *)(p + 0x74) = effectAnchor.b;
        *(f32 *)(p + 0x78) = effectAnchor.c;
        func_802776D8(*(u8 *)(p + 0x3B));
        func_802712B0(gPlayerMotion->v, (f32)*(u16 *)(gPlayerActor + 0x2C));
        func_80270E0C((f32)*(s8 *)(gPlayerActor + 0x5C));
    }
}
