f32 cosRadians(f32);
f32 sinRadians(f32);
void func_8025DAB8(f32 *arg0, f32 (*mf)[3])
{
    f32 sx, cx, sy, cy, sz, cz;
    f32 sycz, cycz, sysz, cysz;

    sx = sinRadians(arg0[0]);
    cx = cosRadians(arg0[0]);
    sy = sinRadians(arg0[1]);
    cy = cosRadians(arg0[1]);
    sz = sinRadians(arg0[2]);
    cz = cosRadians(arg0[2]);

    sycz = sy * cz;
    cycz = cy * cz;
    sysz = sy * sz;
    cysz = cy * sz;

    mf[0][0] = cycz + sx * sysz;
    mf[0][1] = sx * sycz - cysz;
    mf[0][2] = cx * sy;
    mf[1][0] = cx * sz;
    mf[1][1] = cx * cz;
    mf[1][2] = -sx;
    mf[2][0] = sx * cysz - sycz;
    mf[2][1] = sysz + sx * cycz;
    mf[2][2] = cx * cy;
}
