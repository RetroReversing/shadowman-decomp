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

s32 freeBlobRowsByKey();
s32 clearBlobSlotKeyCells();
extern char gBlobSlots[];

/* Releases blob slot slotIndex if its active bit is set: clears the flag bits, frees the rows for its key, and clears the slot's key cells. */ void releaseBlobSlot(s32 slotIndex) {
    char *blobSlots;
    u16 flags;
    void *slot;

    blobSlots = gBlobSlots;
    slot = ((slotIndex & 0xFFFF) * 0x28) + blobSlots;
    flags = M2C_FIELD(slot, u16 *, 0);
    if (flags & 1) {
        M2C_FIELD(slot, u16 *, 0) = (u16) (flags & 0xFFFC);
        freeBlobRowsByKey(*M2C_FIELD(slot, s32 **, 8));
        clearBlobSlotKeyCells(slot);
    }
}
