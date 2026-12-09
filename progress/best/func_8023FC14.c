typedef f32 (*Atan2_8023FC14)(f32, f32);
#define ATAN2(y, x) (((Atan2_8023FC14)sqrtf)((y), (x)))

void func_8023FC14(f32 *quat, f32 *out, s32 order) {
    f32 w, x, y, z;
    f32 ww, xx, yy, zz, xy, yz, zx, xw, yw, zw;
    f32 n, nn;
    f32 y0, x0, y1, x1, y2, x2;

    x2 = x1 = x0 = y2 = y1 = y0 = 0.0f;
    x = quat[1];
    y = quat[2];
    z = quat[3];
    w = quat[0];
    if (order >= 12) {
        order -= 12;
        x = -x;
        y = -y;
        z = -z;
    }
    ww = w * w;
    xx = x * x;
    yy = y * y;
    zz = z * z;
    xy = x * y;
    yz = y * z;
    zx = z * x;
    xw = x * w;
    yw = y * w;
    zw = z * w;
    n = ww + xx + yy + zz;
    nn = n * n;
    switch (order) {
    case 0:
        y0 = (yz - xw) * *(f32 *)0x202708;
        y2 = (xy - zw) * *(f32 *)0x202708;
        y1 = (zx + yw) * 2.0f;
        x0 = ww - xx - yy + zz;
        x2 = ww + xx - yy - zz;
        x1 = __builtin_fsqrt(nn - y1 * y1);
        break;
    case 1:
        y1 = (xy - zw) * *(f32 *)0x20270C;
        y0 = (yz + xw) * 2.0f;
        y2 = (zx + yw) * 2.0f;
        x0 = ww - xx + yy - zz;
        x2 = ww + xx - yy - zz;
        x1 = __builtin_sqrtf(nn - y1 * y1);
        break;
    case 2:
        y0 = (zx - yw) * *(f32 *)0x202710;
        y2 = (yz - xw) * *(f32 *)0x202710;
        y1 = xy + zw;
        y1 = y1 * 2.0f;
        x0 = ww + xx - yy - zz;
        x2 = ww - xx + yy - zz;
        x1 = __builtin_sqrtf(nn - y1 * y1);
        break;
    case 3:
        y1 = (yz - xw) * *(f32 *)0x202714;
        y0 = (zx + yw) * 2.0f;
        y2 = (xy + zw) * 2.0f;
        x0 = ww - xx - yy + zz;
        x2 = ww - xx + yy - zz;
        x1 = __builtin_sqrtf(nn - y1 * y1);
        break;
    case 4:
        y0 = (xy - zw) * *(f32 *)0x202718;
        y2 = (zx - yw) * *(f32 *)0x202718;
        y1 = (yz + xw) * 2.0f;
        x0 = ww - xx + yy - zz;
        x2 = ww - xx - yy + zz;
        x1 = __builtin_sqrtf(nn - y1 * y1);
        break;
    case 5:
        y1 = (zx - yw) * *(f32 *)0x20271C;
        y0 = (xy + zw) * 2.0f;
        y2 = (yz + xw) * 2.0f;
        x0 = ww + xx - yy - zz;
        x2 = ww - xx - yy + zz;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        out[0] = 0.0f;
        x1 = __builtin_sqrtf(nn - y1 * y1);
        break;
        out[1] = 0.0f;
        out[2] = 0.0f;
        return;
    }
    out[0] = ATAN2(y0, x0);
    out[1] = ATAN2(y1, x1);
    out[2] = ATAN2(y2, x2);
}
