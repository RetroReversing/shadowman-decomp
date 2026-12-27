f32 func_8011B7E0(f32, f32);

/* Computes the angles that point from fromPos at toPos: outAngles[0] gets the pitch, outAngles[1] the yaw, and outAngles[2] is zeroed. */ void getLookAngles(f32 *fromPos, f32 *toPos, f32 *outAngles) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 angleScale;
    f32 angle;

    outAngles[2] = 0.0f;
    dz = toPos[2] - fromPos[2];
    dx = toPos[0] - fromPos[0];
    dy = toPos[1] - fromPos[1];
    angle = -((func_8011B7E0(dz, dx) - *(f32 *)0x2023E4) * (angleScale = *(f32 *)0x2023E8));
    if (angle < 0.0f) {
        angle += *(f32 *)0x2023EC;
    }
    do {
        do {
            outAngles[1] = angle;
            angle = func_8011B7E0(dy, sqrtf(dx * dx + dz * dz));
        } while (0);
    } while (0);
    angle = -(angle * angleScale);
    if (angle < 0.0f) {
        angle += *(f32 *)0x2023F0;
    }
    outAngles[0] = angle;
}
