f32 func_8011B7E0(f32, f32);

void func_80236A18(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 scale;
    f32 angle;

    arg2[2] = 0.0f;
    dz = arg1[2] - arg0[2];
    dx = arg1[0] - arg0[0];
    dy = arg1[1] - arg0[1];
    angle = -((func_8011B7E0(dz, dx) - *(f32 *)0x2023E4) * (scale = *(f32 *)0x2023E8));
    if (angle < 0.0f) {
        angle += *(f32 *)0x2023EC;
    }
    do {
        do {
            arg2[1] = angle;
            angle = func_8011B7E0(dy, sqrtf(dx * dx + dz * dz));
        } while (0);
    } while (0);
    angle = -(angle * scale);
    if (angle < 0.0f) {
        angle += *(f32 *)0x2023F0;
    }
    arg2[0] = angle;
}
