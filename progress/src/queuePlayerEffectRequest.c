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
M2C_UNK popPlayerContext(void *);                      /* extern */
extern M2C_UNK effectRequestSlots;
extern void *gPlayerActor;
extern s32 D_8007B1D0;

/* Fills the effect request slots with requestKind and the player's 0x10C value, flags the player with 0x80, and clears D_8007B1D0, all inside a push/pop of the player context. */ void queuePlayerEffectRequest(s32 requestKind) {
    M2C_UNK *requestSlots;
    do { pushPlayerContext(); } while (0);
    requestSlots = &effectRequestSlots;
    M2C_FIELD(requestSlots, s32 *, 0x44) = requestKind;
    M2C_FIELD(requestSlots, s32 *, 0x48) = (s32) M2C_FIELD(gPlayerActor, s32 *, 0x10C);
    M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x80);
    popPlayerContext(gPlayerActor);
    D_8007B1D0 = 0;
}
