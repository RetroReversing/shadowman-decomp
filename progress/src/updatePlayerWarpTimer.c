/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 randomInt();
M2C_UNK turnPlayerToTarget(u8, void *);
extern u16 D_80052776;
extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Counts down the player's warp timer; when it runs out, moves the player to its target position, turns it toward the target and re-arms the timer with a random extra delay. */
void updatePlayerWarpTimer(void) {
    u16 timer;

    timer = M2C_FIELD(gPlayerActor, u16 *, 0xA0) - D_80052776;
    M2C_FIELD(gPlayerActor, u16 *, 0xA0) = timer;
    if ((timer << 0x10) <= 0) {
        M2C_FIELD(gPlayerActor, f32 *, 0x70) = M2C_FIELD(gPlayerActor, f32 *, 0xB0);
        M2C_FIELD(gPlayerActor, f32 *, 0x74) = M2C_FIELD(gPlayerActor, f32 *, 0xB4);
        M2C_FIELD(gPlayerActor, f32 *, 0x78) = M2C_FIELD(gPlayerActor, f32 *, 0xB8);
        turnPlayerToTarget(M2C_FIELD(gPlayerActor, u8 *, 0x3B), gPlayerActor);
        M2C_FIELD(gPlayerActor, u16 *, 0xA0) = 0xFU;
        M2C_FIELD(gPlayerActor, u16 *, 0xA0) = (u16) (M2C_FIELD(gPlayerActor, u16 *, 0xA0) + (randomInt() % 31));
        M2C_FIELD(gPlayerMotion, f32 *, 0x10) = (f32) *(f32 *)0x214614;
    }
    if ((M2C_FIELD(gPlayerMotion, f32 *, 0x28) - *(f32 *)0x214618) < M2C_FIELD(gPlayerActor, f32 *, 0xB4)) {
        M2C_FIELD(gPlayerMotion, f32 *, 0x10) = (f32) *(f32 *)0x21461C;
    }
}
