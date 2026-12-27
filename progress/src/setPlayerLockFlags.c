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

M2C_UNK pushPlayerContext();                            /* extern */
M2C_UNK popPlayerContext();                            /* extern */
M2C_UNK stopPlayerEffect(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queuePlayerRandomMotion(void *);                      /* extern */
extern s32 spawnTriggersDisabled;
extern void *gPlayerActor;
extern u8 D_8007DC04;

/* Sets lock flags 0x22008, 0x80 and 0x1000 on the player actor, stopping effect 0xD in between; when spawn triggers are disabled and the mode is not 5, also calls queuePlayerRandomMotion on the player. */ void setPlayerLockFlags(void) {
    void **playerRef;
    pushPlayerContext();
    playerRef = &gPlayerActor;
    M2C_FIELD((*playerRef), s32 *, 0x44) = (s32) (M2C_FIELD((*playerRef), s32 *, 0x44) | 0x22008);
    stopPlayerEffect(0xD, 0x64);
    M2C_FIELD((*playerRef), s32 *, 0x44) = (s32) (M2C_FIELD((*playerRef), s32 *, 0x44) | 0x80);
    M2C_FIELD((*playerRef), s32 *, 0x48) = (s32) (M2C_FIELD((*playerRef), s32 *, 0x48) | 0x1000);
    if ((spawnTriggersDisabled != 0) && (D_8007DC04 != 5)) {
        queuePlayerRandomMotion((*playerRef));
    }
    popPlayerContext();
}
