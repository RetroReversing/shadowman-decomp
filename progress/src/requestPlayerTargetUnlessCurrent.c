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

s32 requestPlayerTargetChangeDefault();
extern void *gPlayerActor;

/* Requests a change of the player's target to targetId, unless the player's current target id (actor +0x10C, +4) is one of the two ids to keep. */ void requestPlayerTargetUnlessCurrent(s32 targetId, s32 keepIdA, s32 keepIdB, s32 param) {
    s16 currentTargetId;

    currentTargetId = M2C_FIELD(M2C_FIELD(gPlayerActor, void **, 0x10C), s16 *, 4);
    if ((currentTargetId != targetId) && (currentTargetId != keepIdA) && (currentTargetId != keepIdB)) {
        requestPlayerTargetChangeDefault(targetId, param);
    }
}
