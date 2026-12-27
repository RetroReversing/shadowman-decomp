extern s32 randomInt();
extern void pushPlayerContext();
extern void popPlayerContext(void *);
extern s32 stopPlayerEffect(s32, s32);
typedef struct { u8 pad0[0x1C]; f32 f1C; } A;
extern A *gPlayerMotion;
extern u8 *gPlayerActor;

/* Resets the player actor to a fresh state with a random facing angle, starting speed and gravity, and clears its effect and timers. */ void resetPlayerWithRandomFacing(void) {
    s32 roll;
    f32 a, b;
    pushPlayerContext();
    roll = randomInt();
    a = *(f32 *)0x2146D4;
    b = *(f32 *)0x2146D8;
    gPlayerMotion->f1C = (f32)(roll % 360);
    *(f32 *)(gPlayerActor + 0xB0) = a;
    *(f32 *)(gPlayerActor + 0xBC) = b;
    *(s16 *)(gPlayerActor + 0xA8) = 0x96;
    *(s16 *)(gPlayerActor + 0xAC) = 2;
    stopPlayerEffect(0, 0);
    *(s16 *)(gPlayerActor + 0x90) = 0;
    *(s16 *)(gPlayerActor + 0x9E) = 5;
    *(u32 *)(gPlayerActor + 0x44) |= 0x20004;
    popPlayerContext(gPlayerActor);
}
