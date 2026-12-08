f32 func_801132A0(f32);
f32 func_80113BE0(f32);
void func_8011360C(f32 (*)[4]);
void func_8011365C(f32 (*)[4], void *);

void func_80113790(void *m, u16 *perspNorm, f32 fovy, f32 aspect, f32 nearZ, f32 farZ, f32 scale)
{
    f32 mf[4][4];
    f32 (*row)[4] = mf;
    f32 cot;
    s32 i;
    s32 j;

    func_8011360C(row);
    fovy *= *(f32 *)0x102470;
    fovy *= *(f32 *)0x102474;
    cot = func_801132A0(fovy) / func_80113BE0(fovy);
    mf[0][0] = cot / aspect;
    mf[1][1] = cot;
    mf[2][2] = (nearZ + farZ) / (nearZ - farZ);
    mf[2][3] = *(f32 *)0x102478;
    mf[3][2] = (2.0f * nearZ * farZ) / (nearZ - farZ);
    mf[3][3] = 0;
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
            f32 f = *(f32 *)0x102480 / (nearZ + farZ);
            f32 lim = *(f32 *)0x102484;
            u32 u;

            if (!(lim <= f)) {
                u = (s32) f;
            } else {
                u = (s32) (f - lim);
                u |= 0x80000000;
            }
            *perspNorm = u;
            if (*perspNorm <= 0) {
                *perspNorm = 1;
            }
        }
    }
    func_8011365C(mf, m);
}
