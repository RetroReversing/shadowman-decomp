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
/* Converts a duration in microseconds to a sample count at the synth's sample rate (field 0x44), rounded to nearest. */
s32 microsecondsToSamples(void *synth, s32 microseconds) {
    return (s32) (((f32) microseconds * (f32) M2C_FIELD(synth, s32 *, 0x44) * *(f32 *)0x102170) + *(f32 *)0x102174);
}
