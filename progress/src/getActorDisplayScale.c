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

/* Writes the same display scale to both outputs: a linear function of index when the actor's 0x100 flag is set and index is non-zero, otherwise a fixed default. */ void getActorDisplayScale(void *actor, s16 index, f32 *outX, f32 *outY) {
    f32 defaultScale;
    f32 scale;

    if ((M2C_FIELD(actor, u16 *, 0x36) & 0x100)) {
        if ((index != 0)) {
            scale = ((f32) index * *(f32 *)0x201E1C) + *(f32 *)0x201E20;
            *outX = scale;
            *outY = scale;
            return;
        }
    }
    defaultScale = *(f32 *)0x201E24;
    *outY = defaultScale;
    *outX = defaultScale;
}
