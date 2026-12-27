f32 cosRadians(f32);
f32 sinRadians(f32);
s32 quatMultiply();
s32 normalizeQuat();

/* Builds the quaternion for Euler angles (x, y, z) in arg1: one half-angle quaternion per axis, multiplied together into quat, then normalized. */
void buildRotationQuat(f32 *quat, void *angles) {
    f32 quatZ[4];
    f32 quatX[4];
    f32 quatY[4];
    register f32 angleScale;

    {
        f32 angleX = *(f32 *)((char *)(angles) + 0);
        angleScale = *(f32 *)0x202634;
        quatX[0] = cosRadians(angleX * angleScale);
    }
    quatX[1] = sinRadians((*(f32 *)((char *)(angles) + 0)) * angleScale);
    quatX[2] = 0;
    quatX[3] = 0;
    quatY[0] = cosRadians((*(f32 *)((char *)(angles) + 4)) * angleScale);
    quatY[1] = 0;
    quatY[2] = sinRadians((*(f32 *)((char *)(angles) + 4)) * angleScale);
    quatY[3] = 0;
    quatZ[0] = cosRadians((*(f32 *)((char *)(angles) + 8)) * angleScale);
    quatZ[1] = 0;
    quatZ[2] = 0;
    quatZ[3] = sinRadians((*(f32 *)((char *)(angles) + 8)) * angleScale);
    normalizeQuat(quatX);
    normalizeQuat(quatZ);
    normalizeQuat(quatY);
    quatMultiply(quatY, quatX, quat);
    normalizeQuat(quat);
}
