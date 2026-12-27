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

M2C_UNK playPositionalSound(M2C_UNK, void *, M2C_UNK);    /* extern */
s32 spawnObjectWithPointEffect(void *);                          /* extern */
M2C_UNK setGameFlag(M2C_UNK);                     /* extern */
s32 gameFlagIsSet(M2C_UNK);                         /* extern */

/* Once per actor: when the actor's state is 1 and flag 0xA2 is unset, spawns the point effect, plays sound 0x195 at the actor and sets flag 0xA2. */ void spawnActorPointEffectOnce(void *parent) {
    void *actor;

    actor = M2C_FIELD(parent, void **, 8);
    if ((*M2C_FIELD(actor, s32 **, 0x6C) == 1) && (gameFlagIsSet(0xA2) == 0) && (spawnObjectWithPointEffect(actor) & 0xFF)) {
        playPositionalSound(0x195, actor + 0x24, 0);
        setGameFlag(0xA2);
    }
}
