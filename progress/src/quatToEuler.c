typedef struct { f32 w, x, y, z; } Quat;
typedef struct { f32 x, y, z; } Vec3f;
f32 func_8011B7E0(f32, f32);
f64 sqrt(f64);

/* Converts a quaternion to Euler angles (x, y, z) in the requested rotation order; orders 12+ use the conjugate. Degenerate orders output zero. */
void quatToEuler(Quat *quat, Vec3f *euler, s32 rotOrder) {
    f32 w, x, y, z;
    f32 w2, x2, y2, z2, xy, yz, zx, xw, yw, zw;
    f32 norm, norm2;
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;

    sinX = sinY = sinZ = cosX = cosY = cosZ = 0.0f;
    x = quat->x;
    y = quat->y;
    z = quat->z;
    w = quat->w;
    if (rotOrder >= 12) {
        rotOrder -= 12;
        x = -x;
        y = -y;
        z = -z;
    }
    w2 = w * w;
    x2 = x * x;
    y2 = y * y;
    z2 = z * z;
    xy = x * y;
    yz = y * z;
    zx = z * x;
    xw = x * w;
    yw = y * w;
    zw = z * w;
    norm = w2 + x2 + y2 + z2;
    norm2 = norm * norm;
    switch (rotOrder) {
    case 0:
        sinX = (yz - xw) * -2.0f;
        cosX = w2 - x2 - y2 + z2;
        sinY = (zx + yw) * 2.0f;
        cosY = sqrt(norm2 - sinY * sinY);
        sinZ = (xy - zw) * -2.0f;
        cosZ = w2 + x2 - y2 - z2;
        break;
    case 1:
        sinX = (yz + xw) * 2.0f;
        cosX = w2 - x2 + y2 - z2;
        sinY = (xy - zw) * -2.0f;
        cosY = sqrtf(norm2 - sinY * sinY);
        sinZ = (zx + yw) * 2.0f;
        cosZ = w2 + x2 - y2 - z2;
        break;
    case 2:
        sinX = (zx - yw) * -2.0f;
        cosX = w2 + x2 - y2 - z2;
        sinY = (xy + zw) * 2.0f;
        cosY = sqrtf(norm2 - sinY * sinY);
        sinZ = (yz - xw) * -2.0f;
        cosZ = w2 - x2 + y2 - z2;
        break;
    case 3:
        sinX = (zx + yw) * 2.0f;
        cosX = w2 - x2 - y2 + z2;
        sinY = (yz - xw) * -2.0f;
        cosY = sqrtf(norm2 - sinY * sinY);
        sinZ = (xy + zw) * 2.0f;
        cosZ = w2 - x2 + y2 - z2;
        break;
    case 4:
        sinX = (xy - zw) * -2.0f;
        cosX = w2 - x2 + y2 - z2;
        sinY = (yz + xw) * 2.0f;
        cosY = sqrtf(norm2 - sinY * sinY);
        sinZ = (zx - yw) * -2.0f;
        cosZ = w2 - x2 - y2 + z2;
        break;
    case 5:
        sinX = (xy + zw) * 2.0f;
        cosX = w2 + x2 - y2 - z2;
        sinY = (zx - yw) * -2.0f;
        cosY = sqrtf(norm2 - sinY * sinY);
        sinZ = (yz + xw) * 2.0f;
        cosZ = w2 - x2 - y2 + z2;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        euler->x = 0.0f;
        euler->y = 0.0f;
        euler->z = 0.0f;
        return;
    }
    euler->x = func_8011B7E0(sinX, cosX);
    euler->y = func_8011B7E0(sinY, cosY);
    euler->z = func_8011B7E0(sinZ, cosZ);
}
