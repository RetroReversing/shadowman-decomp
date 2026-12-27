extern f32 sqrtf(f32);
/* Scales a 3-float vector to unit length; a zero-length vector becomes (0, 0, fallback Z). */ void vecNormalize(f32 *v) {
    f32 lengthSq = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
    if (lengthSq != 0.0f) {
        f32 scale = *(f32 *)0x202394 / sqrtf(lengthSq);
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
    } else {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = *(f32 *)0x202398;
    }
}
