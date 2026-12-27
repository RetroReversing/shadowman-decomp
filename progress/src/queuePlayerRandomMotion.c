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

s32 randomInt(void);                          /* extern */
M2C_UNK queueEffectRequest(s32, void *, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK updatePlayerFloorFlag();                            /* extern */
extern M2C_UNK D_80034660;
extern s32 gPlayerMotion;
extern void *gPlayerActor;

/* Clears the player's animation slot indices, points its slot table at D_80034660, and queues motion 9 with a random speed of 10 to 80 on slot 2. */ void queuePlayerRandomMotion(void) {
    void **playerRef;
    updatePlayerFloorFlag();
    playerRef = &gPlayerActor;
    M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), M2C_UNK **, 0x34) = &D_80034660;
    M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), s16 *, 4) = -1;
    M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), s16 *, 2) = -1;
    M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), s16 *, 0) = -1;
    queueEffectRequest(gPlayerMotion, M2C_FIELD(gPlayerActor, void **, 0x10C), 9, ((randomInt() & 7) + 1) * 0xA, 0xA, 2);
}
