f32 slerpWeightApprox(f32, f32);
f32 sqrtf(f32);

/* Slerps from the identity quaternion (t = 0) to fromQuat (t = 1) and writes
 * the result to outQuat. Quaternion components are stored as [w, x, y, z]. */
void quatSlerp(f32 *fromQuat, f32 *outQuat, f32 t)
{
    f32 x, y, z, w;
    f32 unit;
    f32 sinSq;
    f32 sinT, sinOneMinusT, normScale;

    if (t <= 0.0f) {
        outQuat[0] = *(f32 *)0x2026A8;
        outQuat[1] = 0.0f;
        outQuat[2] = 0.0f;
        outQuat[3] = 0.0f;
        return;
    }
    unit = *(f32 *)0x2026AC;
    if (t >= unit) {
        outQuat[0] = fromQuat[0];
        outQuat[1] = fromQuat[1];
        outQuat[2] = fromQuat[2];
        outQuat[3] = fromQuat[3];
        return;
    }
    x = fromQuat[0];
    do {
        y = fromQuat[1];
        z = fromQuat[2];
        w = fromQuat[3];
    } while (0);
    if (x < 0.0f) {
        x = -x;
        do {
            y = -y;
            z = -z;
            w = -w;
        } while (0);
    }
    sinSq = unit - x * x;
    if (sinSq > *(f32 *)0x2026B0) {
        sinT = slerpWeightApprox(sinSq, t);
        sinOneMinusT = slerpWeightApprox(sinSq, unit - t);
        normScale = unit / sqrtf(sinOneMinusT * sinOneMinusT + sinT * sinT + 2.0f * sinOneMinusT * sinT * x);
        sinOneMinusT *= normScale;
        sinT *= normScale;
    } else {
        sinOneMinusT = unit - t;
        sinT = t;
    }
    outQuat[0] = x * sinT + sinOneMinusT;
    outQuat[1] = y * sinT;
    outQuat[2] = z * sinT;
    outQuat[3] = w * sinT;
}
