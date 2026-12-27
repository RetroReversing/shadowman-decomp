/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 setStatusMessage();

/* When the commit bit is set, takes the pending message (preferring the 0x20 slot over 0x40), stores it if none is current, clears the pending bits, and shows it. */ void commitStatusMessage(void *menu) {
    s32 message;
    u16 flags;

    flags = M2C_FIELD(menu, u16 *, 0x36);
    message = 0;
    if (flags & 0x100) {
        if (flags & 0x20) {
            message = M2C_FIELD(menu, s32 *, 0x30);
            M2C_FIELD(menu, s32 *, 0x30) = 0;
        } else if (flags & 0x40) {
            message = M2C_FIELD(menu, s32 *, 0x2C);
            M2C_FIELD(menu, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(menu, s32 *, 0x28) == 0) {
            M2C_FIELD(menu, s32 *, 0x28) = message;
        }
        M2C_FIELD(menu, u16 *, 0x36) &= 0xFE1F;
        setStatusMessage(menu, message);
    }
}
