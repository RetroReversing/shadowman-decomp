float sqrtf(float);
void computeBoundsCenter(float *bounds, float *sphere) {
    float half = *(float *)0x202968;
    float halfX, halfY, halfZ;
    sphere[0] = (bounds[1] + bounds[0]) * half;
    sphere[1] = (bounds[3] + bounds[2]) * half;
    sphere[2] = (bounds[5] + bounds[4]) * half;
    halfX = bounds[1] - sphere[0];
    halfY = bounds[3] - sphere[1];
    halfZ = bounds[5] - sphere[2];
    sphere[3] = sqrtf(halfX * halfX + halfY * halfY + halfZ * halfZ);
}
