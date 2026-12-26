extern s32 randomInt();
extern void func_8027003C();
extern void func_8027006C(void *);
extern s32 func_8027206C(s32, s32);
typedef struct { u8 pad0[0x1C]; f32 f1C; } A;
extern A *gPlayerMotion;
extern u8 *gPlayerActor;

void func_8027CD30(void) {
    s32 r;
    f32 a, b;
    func_8027003C();
    r = randomInt();
    a = *(f32 *)0x2146D4;
    b = *(f32 *)0x2146D8;
    gPlayerMotion->f1C = (f32)(r % 360);
    *(f32 *)(gPlayerActor + 0xB0) = a;
    *(f32 *)(gPlayerActor + 0xBC) = b;
    *(s16 *)(gPlayerActor + 0xA8) = 0x96;
    *(s16 *)(gPlayerActor + 0xAC) = 2;
    func_8027206C(0, 0);
    *(s16 *)(gPlayerActor + 0x90) = 0;
    *(s16 *)(gPlayerActor + 0x9E) = 5;
    *(u32 *)(gPlayerActor + 0x44) |= 0x20004;
    func_8027006C(gPlayerActor);
}
