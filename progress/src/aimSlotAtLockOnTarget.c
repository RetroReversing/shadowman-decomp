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

s32 vecNormalize();
extern char gPendingLockOnTargets[];

/* If the slot has a pending lock-on target, writes the normalised direction from the origin to that target into outDir. */ void aimSlotAtLockOnTarget(s32 slotIndex, void *outDir, void *origin) {
    char *__base_D_8007BDE8;
    void **targetSlot;
    void *target;

    __base_D_8007BDE8 = gPendingLockOnTargets;
    targetSlot = (slotIndex * 4) + __base_D_8007BDE8;
    target = *targetSlot;
    if (target != NULL) {
        M2C_FIELD(outDir, f32 *, 0) = (f32) (M2C_FIELD(target, f32 *, 0) - M2C_FIELD(origin, f32 *, 0));
        M2C_FIELD(outDir, f32 *, 4) = (f32) (M2C_FIELD(*targetSlot, f32 *, 4) - M2C_FIELD(origin, f32 *, 4));
        M2C_FIELD(outDir, f32 *, 8) = (f32) (M2C_FIELD(*targetSlot, f32 *, 8) - M2C_FIELD(origin, f32 *, 8));
        vecNormalize(outDir);
    }
}
