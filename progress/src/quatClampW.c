/* Raises a quaternion's w (quat[0]) to minW when it is below it, rescaling x, y and z so the quaternion stays unit length. */ void quatClampW(f32 *quat, f32 minW) {
    f32 scale;
    if (quat[0] < minW) {
        scale = (*(f32 *)0x2026B4 - minW * minW) / (quat[1] * quat[1] + quat[2] * quat[2] + quat[3] * quat[3]);
        scale = __builtin_sqrtf(scale);
        quat[0] = minW;
        quat[1] = quat[1] * scale;
        quat[2] = quat[2] * scale;
        quat[3] = quat[3] * scale;
    }
}

