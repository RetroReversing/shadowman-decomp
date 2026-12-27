/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 randomInt();                                /* extern */
M2C_UNK turnPlayerToTarget(u8);                          /* extern */
extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Ends the player's stun: clears the stun timer, copies the saved position into the current one, sets a random recovery timer, and turns the player toward its target. */ void recoverPlayerFromStun(void) {
    void **__base_D_8007AFF8;
    __base_D_8007AFF8 = &gPlayerActor;
    M2C_FIELD((*__base_D_8007AFF8), s16 *, 0x90) = 0;
    M2C_FIELD((*__base_D_8007AFF8), f32 *, 0x70) = (f32) M2C_FIELD((*__base_D_8007AFF8), f32 *, 0xB0);
    M2C_FIELD((*__base_D_8007AFF8), f32 *, 0x74) = (f32) M2C_FIELD((*__base_D_8007AFF8), f32 *, 0xB4);
    M2C_FIELD((*__base_D_8007AFF8), f32 *, 0x78) = (f32) M2C_FIELD((*__base_D_8007AFF8), f32 *, 0xB8);
    M2C_FIELD((*__base_D_8007AFF8), s16 *, 0xA0) = (s16) ((randomInt() & 0x3F) + 0xF);
    turnPlayerToTarget(M2C_FIELD((*__base_D_8007AFF8), u8 *, 0x3B));
    M2C_FIELD(gPlayerMotion, f32 *, 0x1C) = (f32) M2C_FIELD((*__base_D_8007AFF8), u16 *, 0x2C);
}
