f32 cosRadians(f32);
f32 sinRadians(f32);
void mtxIdentityF(f32 (*)[4]);
void mtxFloatToFixed(f32 (*)[4], void *);

/* Builds a perspective projection into m (fixed-point). Optionally writes a normalized depth value to perspNorm. Each matrix row is scaled by scale. */
void buildPerspectiveMatrix(void *m, u16 *perspNorm, f32 fovy, f32 aspect, f32 nearZ, f32 farZ, f32 scale)
{
    f32 persp[4][4];
    f32 (*row)[4] = persp;
    f32 cotangent;
    s32 i;
    s32 j;

    mtxIdentityF(row);
    fovy *= *(f32 *)0x102470;
    fovy *= *(f32 *)0x102474;
    cotangent = cosRadians(fovy) / sinRadians(fovy);
    persp[0][0] = cotangent / aspect;
    persp[1][1] = cotangent;
    persp[2][2] = (nearZ + farZ) / (nearZ - farZ);
    persp[2][3] = *(f32 *)0x102478;
    persp[3][2] = (2.0f * nearZ * farZ) / (nearZ - farZ);
    persp[3][3] = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            (*row)[j] *= scale;
        }
        row++;
    }
    if (perspNorm != NULL) {
        if (nearZ + farZ <= *(f32 *)0x10247C) {
            *perspNorm = 0xFFFF;
        } else {
            f32 normScale = *(f32 *)0x102480 / (nearZ + farZ);
            f32 normLimit = *(f32 *)0x102484;
            u32 normValue;

            if (!(normLimit <= normScale)) {
                normValue = (s32) normScale;
            } else {
                normValue = (s32) (normScale - normLimit);
                normValue |= 0x80000000;
            }
            *perspNorm = normValue;
            if (*perspNorm <= 0) {
                *perspNorm = 1;
            }
        }
    }
    mtxFloatToFixed(persp, m);
}
