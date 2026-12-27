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

s32 readStreamByte();

/* Reads a big-endian u32 from the stream, one byte at a time, most significant byte first. */
s32 readStreamU32(s32 arg0) {
    s32 byte3;
    s32 byte2;
    s32 byte1;

    byte3 = readStreamByte() & 0xFF;
    byte2 = readStreamByte(arg0) & 0xFF;
    byte1 = readStreamByte(arg0) & 0xFF;
    return (readStreamByte(arg0) & 0xFF) + (byte1 << 8) + (byte2 << 0x10) + (byte3 << 0x18);
}
