/* Converts a unit quaternion (x, y, z, w) into a 3x3 rotation matrix. */ void quatToRotMatrix(f32 *quat, f32 *matrix)
{
    f32 x = quat[0];
    f32 y = quat[1];
    f32 z = quat[2];
    f32 w = quat[3];
    f32 xx = x * x;
    f32 yy = y * y;
    f32 zz = z * z;
    f32 ww = w * w;

    matrix[0] = xx + yy - zz - ww;
    matrix[4] = xx - yy + zz - ww;
    matrix[1] = 2.0f * (y * z - w * x);
    matrix[3] = 2.0f * (y * z + w * x);
    matrix[6] = 2.0f * (w * y - z * x);
    matrix[2] = 2.0f * (w * y + z * x);
    matrix[5] = 2.0f * (z * w - y * x);
    matrix[7] = 2.0f * (z * w + y * x);
    matrix[8] = xx - yy - zz + ww;
}
