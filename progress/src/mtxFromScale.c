void mtxIdentityF(f32 *);
void mtxFloatToFixed(f32 *, void *);
/* Builds a fixed-point scale matrix: identity with the diagonal set to x, y, z. */ void mtxFromScale(void *out, f32 x, f32 y, f32 z)
{
    f32 mf[4][4];
    f32 *mtx = &mf[0][0];
    mtxIdentityF(mtx);
    mf[0][0] = x;
    mf[1][1] = y;
    mf[2][2] = z;
    mf[3][3] = 1.0f;
    mtxFloatToFixed(mtx, out);
}
