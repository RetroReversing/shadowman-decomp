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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 releaseBlobSlot();
extern s32 frameCounter;
extern char gBlobSlots[];

/* Finds the in-use blob slot (of 500) whose last-used frame is oldest and at least three frames old, releases it, and returns 1 if one was evicted, 0 otherwise. */ s32 evictOldestBlob(s32 arg0, u32 arg1) {
    char *slot;
    s32 oldestIndex;
    u32 oldestSlot;
    u32 slotFrame;
    u32 slotIndex;
    u32 oldestFrame;

    oldestSlot = 0xFFFF;
    slotIndex = 0;
    slotFrame = arg1;
    oldestFrame = frameCounter - 3;
    slot = gBlobSlots;
    do {
        if (M2C_FIELD(slot, u16 *, 0) & 1) {
            slotFrame = M2C_FIELD(slot, u32 *, 4);
            if (slotFrame < oldestFrame) {
                oldestFrame = slotFrame;
                oldestSlot = slotIndex;
            }
        }
        slotIndex += 1;
        slot += 0x28;
    } while (slotIndex < 0x1F4U);
    oldestIndex = oldestSlot & 0xFFFF;
    if (oldestIndex != 0xFFFF) {
        releaseBlobSlot(oldestIndex, slotFrame, slot, slotIndex);
        return 1;
    }
    return 0;
}
