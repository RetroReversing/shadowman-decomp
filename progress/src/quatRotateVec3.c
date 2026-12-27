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

/* Rotates vec by the unit quaternion quat (stored w,x,y,z) and writes the result to out, using the expanded 3x3 rotation matrix. */ void quatRotateVec3(void *quat, void *vec, void *out) {
    f32 xy;
    f32 zx;
    f32 yz;
    f32 zz;
    f32 xx;
    f32 ww;
    f32 wwMinusXx;
    f32 vz;
    f32 qy;
    f32 yw;
    f32 qx;
    f32 xw;
    f32 vy;
    f32 yy;
    f32 qw;
    f32 qz;
    f32 zw;
    f32 vx;

    qw = M2C_FIELD(quat, f32 *, 0);
    ww = qw * qw;
    qx = M2C_FIELD(quat, f32 *, 4);
    xx = qx * qx;
    qy = M2C_FIELD(quat, f32 *, 8);
    yy = qy * qy;
    qz = M2C_FIELD(quat, f32 *, 0xC);
    zz = qz * qz;
    xy = qx * qy;
    yz = qy * qz;
    zx = qz * qx;
    xw = qx * qw;
    zw = qz * qw;
    yw = qy * qw;
    vy = M2C_FIELD(vec, f32 *, 4);
    vz = M2C_FIELD(vec, f32 *, 8);
    vx = M2C_FIELD(vec, f32 *, 0);
    wwMinusXx = ww - xx;
    M2C_FIELD(out, f32 *, 0) = (f32) ((vx * (((ww + xx) - yy) - zz)) + (2.0f * ((vy * (xy - zw)) + (vz * (zx + yw)))));
    M2C_FIELD(out, f32 *, 4) = (f32) ((vy * ((wwMinusXx + yy) - zz)) + (2.0f * ((vz * (yz - xw)) + (vx * (xy + zw)))));
    M2C_FIELD(out, f32 *, 8) = (f32) ((vz * ((wwMinusXx - yy) + zz)) + (2.0f * ((vx * (zx - yw)) + (vy * (yz + xw)))));
}
