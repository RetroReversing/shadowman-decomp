extern s32 D_800459B4;
void transformPointByMatrix(s32, s32, void *, void *);
void playPositionalSound(s32, void *, s32);

/* Transforms the origin through matrix D_800459B4 and passes it to playPositionalSound with sound -1, which is out of range, so nothing plays. */
void playMatrixOriginSound(void) {
    f32 zero = 0.0f;
    struct { f32 v[3]; s32 result; s32 padding[2]; } origin;

    origin.v[2] = zero;
    origin.v[1] = zero;
    origin.v[0] = zero;
    transformPointByMatrix(D_800459B4, 0, origin.v, &origin.result);
    playPositionalSound(-1, &origin.result, 0);
}
