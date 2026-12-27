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

M2C_UNK requestPlayerTargetChangeDefault(s32);                         /* extern */
extern void *gPlayerActor;

/* If the player actor's flag 0x800 is set, request a target change, clear the actor's field 0x20 and return 1; otherwise return 0. */ s32 tryPlayerTargetChangeOnFlag(s32 targetChange) {
    void **playerActorRef;

    playerActorRef = &gPlayerActor;
    if (M2C_FIELD((*playerActorRef), s32 *, 0x48) & 0x800) {
        requestPlayerTargetChangeDefault(targetChange & 0xFFFF);
        M2C_FIELD((*playerActorRef), s16 *, 0x20) = -1;
        return 1;
    }
    return 0;
}
