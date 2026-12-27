void mtxMulPoint(f32, f32, f32, void *, void *);
extern void *cameraTargets;
extern u8 D_80075598[];

/* Rotates the camera offset (dx, dy, dz) into world space, moves the orbit position by it, and steps the camera target's stored position by the scaled, negated offset. */ void shiftCameraTargetOffset(f32 dx, f32 dy, f32 dz) {
    f32 t[3];
    f32 *f;
    s16 *g;
    f32 x, y, z;

    mtxMulPoint(dx, dy, dz, t, D_80075598 + 4);
    dx *= *(f32 *)0x217F34;
    dy *= *(f32 *)0x217F34;
    dz *= *(f32 *)0x217F34;
    f = (f32 *)(D_80075598 + 4 - 0x34);
    x = f[9] + t[0];
    y = f[10] + t[1];
    z = f[11] + t[2];
    f[9] = x;
    f[10] = y;
    f[11] = z;
    g = cameraTargets;
    g[0x38 / 2] = g[0x38 / 2] - dx;
    g[0x3A / 2] = g[0x3A / 2] - dy;
    g[0x3C / 2] = g[0x3C / 2] - dz;
}
