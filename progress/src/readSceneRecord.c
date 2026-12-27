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

s32 memsetBytes();
s32 normalizeBoundsPairs();
s16 readStreamS16();
s32 readStreamU32();
f32 readStreamF32();

/* Zeroes a 0x50-byte scene record and fills its fields in order from the stream, then reads the record's sub-block at offset 4. */ void readSceneRecord(void *record, s32 stream) {
    memsetBytes(record, 0, 0x50);
    M2C_FIELD(record, s32 *, 0) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x4C) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x2C) = (s32) readStreamS16(stream);
    M2C_FIELD(record, s32 *, 0x1C) = (s32) readStreamS16(stream);
    M2C_FIELD(record, f32 *, 0x20) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 0x24) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 0x28) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 4) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 0xC) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 0x14) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 8) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 0x10) = readStreamF32(stream);
    M2C_FIELD(record, f32 *, 0x18) = readStreamF32(stream);
    M2C_FIELD(record, s32 *, 0x30) = (s32) readStreamS16(stream);
    M2C_FIELD(record, s32 *, 0x34) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x38) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x3C) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x40) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x44) = readStreamU32(stream);
    M2C_FIELD(record, s32 *, 0x48) = readStreamU32(stream);
    normalizeBoundsPairs(record + 4);
}
