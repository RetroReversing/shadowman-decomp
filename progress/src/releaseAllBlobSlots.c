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

s32 releaseBlobSlot();
extern u16 gBlobSlots;

/* Releases every blob slot whose in-use bit (bit 0 of its first halfword) is set; there are 500 slots of 0x28 bytes each. */ void releaseAllBlobSlots(void) {
    char *slot;
    u32 index;

    index = 0;
    slot = &gBlobSlots;
    do {
        if (*(u16 *)slot & 1) {
            releaseBlobSlot(index & 0xFFFF);
        }
        index += 1;
        slot += 0x28;
    } while (index < 0x1F4U);
}
