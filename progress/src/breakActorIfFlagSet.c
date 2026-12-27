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

M2C_UNK breakActorIntoFragments(void *);                      /* extern */
M2C_UNK spawnObjectFromDef(s32, void *, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
s32 gameFlagIsSet(M2C_UNK);                         /* extern */
M2C_UNK freeParticleIfDone(void *);                      /* extern */
extern M2C_UNK D_208608;

/* If game flag 0xA7 is set, spawns the 0x1BA effect at the actor's object, clears the linked entry's timers, frees that effect, then breaks the actor into fragments. */ void breakActorIfFlagSet(void *actor) {
    void *obj;
    void *info;
    void *linked;

    if (gameFlagIsSet(0xA7) != 0) {
        obj = M2C_FIELD(actor, void **, 8);
        info = M2C_FIELD(obj, void **, 0x6C);
        spawnObjectFromDef(obj + 0x24, obj + 0x18, 0x1BA, 0, 0, &D_208608);
        linked = M2C_FIELD(info, void **, 4);
        if (linked != NULL) {
            M2C_FIELD(linked, s32 *, 0x54) = 0;
            M2C_FIELD(M2C_FIELD(info, void **, 4), s32 *, 0x50) = 0;
            freeParticleIfDone(M2C_FIELD(info, void **, 4));
        }
        breakActorIntoFragments(actor);
    }
}
