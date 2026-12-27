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

/* Multiplies quaternion qa by the conjugate of qb (qb's xyz negated) and stores the result in out. */ void quatMulConjugate(void *qa, void *qb, void *out) {
    f32 nb2;
    f32 nb1;
    f32 a3;
    f32 a2;
    f32 b0;
    f32 a1;
    f32 nb3;
    f32 a0;

    a0 = M2C_FIELD(qa, f32 *, 0);
    b0 = M2C_FIELD(qb, f32 *, 0);
    a1 = M2C_FIELD(qa, f32 *, 4);
    nb1 = -M2C_FIELD(qb, f32 *, 4);
    a2 = M2C_FIELD(qa, f32 *, 8);
    nb2 = -M2C_FIELD(qb, f32 *, 8);
    a3 = M2C_FIELD(qa, f32 *, 0xC);
    nb3 = -M2C_FIELD(qb, f32 *, 0xC);
    M2C_FIELD(out, f32 *, 0) = (f32) ((a0 * b0) - ((a1 * nb1) + (a2 * nb2) + (a3 * nb3)));
    M2C_FIELD(out, f32 *, 4) = (f32) (((a0 * nb1) + (a1 * b0) + (a2 * nb3)) - (nb2 * a3));
    M2C_FIELD(out, f32 *, 8) = (f32) (((a0 * nb2) + (a2 * b0) + (a3 * nb1)) - (nb3 * a1));
    M2C_FIELD(out, f32 *, 0xC) = (f32) (((a0 * nb3) + (a3 * b0) + (a1 * nb2)) - (nb1 * a2));
}
