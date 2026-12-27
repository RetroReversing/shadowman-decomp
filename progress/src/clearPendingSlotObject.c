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

s32 freeParticleIfDone();
extern char pendingLevel[];

/* Frees the object held at +0x38 of a pending slot entry, clearing its +0x54 field first, then nulls the slot's pointer. */ void clearPendingSlotObject(s32 slotIndex) {
    char *pendingBase;
    void *slotObject;
    void *slotEntry;

    pendingBase = pendingLevel;
    slotEntry = (slotIndex * 4) + pendingBase;
    slotObject = M2C_FIELD(slotEntry, void **, 0x38);
    if (slotObject != NULL) {
        M2C_FIELD(slotObject, s32 *, 0x54) = 0;
        freeParticleIfDone(slotObject);
        M2C_FIELD(slotEntry, void **, 0x38) = NULL;
    }
}
