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

/* Fills 128 two-float pairs: each pair takes a source value at its index and a mirrored value from the source table. */ void buildMirroredFloatPairs(s32 pairs, s32 sourceFloats) {
    f32 *mirroredSrc;
    f32 srcValue;
    s16 nextIndex;
    s16 index;
    s32 byteOffset;
    void *entry;

    index = 0;
    do {
        byteOffset = index * 8;
        entry = byteOffset + pairs;
        mirroredSrc = ((0xFF - (index * 2)) * 4) + sourceFloats;
        srcValue = *(f32 *)(byteOffset + sourceFloats);
        nextIndex = index + 1;
        index = nextIndex;
        M2C_FIELD(entry, f32 *, 0) = srcValue;
        M2C_FIELD(entry, f32 *, 4) = (f32) *mirroredSrc;
    } while (nextIndex < 0x80);
}
