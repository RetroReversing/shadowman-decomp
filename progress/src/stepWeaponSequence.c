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

s32 loadWeaponSlot(u8, u8 *, s32);

/* Advances a weapon sequence by one frame; when the current step's duration elapses, it moves to the next step and flips the active slot. */ void stepWeaponSequence(void *seq, s32 durations) {
    s32 frame;
    u16 flags;
    u16 var_v0;
    u8 *duration;
    u8 slot;

    frame = M2C_FIELD(seq, u16 *, 0x4E) + 1;
    duration = durations + M2C_FIELD(seq, s16 *, 0x52);
    M2C_FIELD(seq, u16 *, 0x4E) = frame;
    if (*duration == 0) {
        M2C_FIELD(seq, s16 *, 0x54) = 0;
        return;
    }
    if ((s32) *duration < (s16) frame) {
        flags = M2C_FIELD(seq, u16 *, 0x50);
        M2C_FIELD(seq, u16 *, 0x4E) = 0U;
        M2C_FIELD(seq, s16 *, 0x52) = (s16) ((u16) M2C_FIELD(seq, s16 *, 0x52) + 1);
        M2C_FIELD(seq, u16 *, 0x50) = (flags & 1) ? (flags & 0xFFFE) : (flags | 1);
        if (M2C_FIELD(seq, s16 *, 0x50) == 0) {
            slot = M2C_FIELD(seq, u8 *, 0x56);
        } else {
            slot = M2C_FIELD(seq, u8 *, 0x57);
        }
        loadWeaponSlot(slot, duration, frame);
    }
}
