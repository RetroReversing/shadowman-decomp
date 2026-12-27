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
M2C_UNK popPlayerContext(void);             /* extern */
M2C_UNK stopPlayerEffect(M2C_UNK, M2C_UNK);            /* extern */
extern void *gPlayerActor;

/* Stops player effect 4, then sets flag bits 0x20088 in the actor's word at +0x44 and 0x10 in the word at +0x48. Runs inside a push/pop player context. */
void stopPlayerEffectAndSetFlags(void) {
    pushPlayerContext();
    stopPlayerEffect(4, 0);
    M2C_FIELD(gPlayerActor, s32 *, 0x44) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x44) | 0x20088);
    M2C_FIELD(gPlayerActor, s32 *, 0x48) = (s32) (M2C_FIELD(gPlayerActor, s32 *, 0x48) | 0x10);
    popPlayerContext();
}
