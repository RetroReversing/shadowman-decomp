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

/* Writes value into byte 2 of every 0x12-byte entry in the owner's ripple entry list. */ void setRippleEntryValues(void *owner, s8 value) {
    u16 count;
    u32 i;
    void *state;
    void *entry;

    state = M2C_FIELD(owner, void **, 0x64);
    count = M2C_FIELD(state, u16 *, 0x30);
    entry = M2C_FIELD(state, void **, 0x14);
    i = 0;
    if (count != 0) {
        do {
            M2C_FIELD(entry, s8 *, 2) = value;/*__repair_loop_weight*/do {
            i += 1;} while (0);
            entry += 0x12;
        } while (i < count);
    }
}
