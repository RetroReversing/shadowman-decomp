typedef struct {
    u8 pad[0x2F0];
    f32 prevPosA[3];
    f32 prevPosB[3];
    f32 posA[3];
    f32 posB[3];
    f32 velocity[3];
    u8 pad2[0x10];
    f32 sampleInterval;
    u8 pad3[0x48];
    u8 snapFlag;
} CameraState;
extern CameraState cameraState;
extern f32 D_8007C898[3];
extern f32 D_8007C860;

/* Stores one 5-float sample (unused, x, y, z, interval) as the camera's
 * current position. When snapFlag is set, the old position is first moved
 * to the prev slots. Also derives per-axis velocity over the interval.
 * Returns the next sample. */
f32 *cameraPushPosSample(f32 *sample) {
    CameraState *cam = &cameraState;
    f32 x, y, z, interval;
    if (cam->snapFlag) {
        cam->prevPosB[0] = cam->posB[0];
        cam->prevPosB[1] = cam->posB[1];
        cam->prevPosB[2] = cam->posB[2];
        cam->prevPosA[0] = cam->posA[0];
        cam->prevPosA[1] = cam->posA[1];
        cam->prevPosA[2] = cam->posA[2];
    }
    x = sample[1]; cam->posA[0] = x;
    y = sample[2]; cam->posA[1] = y;
    z = sample[3]; cam->posA[2] = z;
    interval = sample[4] + sample[4];
    cam->sampleInterval = interval;
    D_8007C898[0] = sample[1];
    D_8007C898[1] = sample[2];
    D_8007C898[2] = sample[3];
    D_8007C860 = sample[4];
    cam->velocity[0] = (x - cam->prevPosA[0]) / interval;
    cam->velocity[1] = (y - cam->prevPosA[1]) / interval;
    cam->velocity[2] = (z - cam->prevPosA[2]) / interval;
    return sample + 5;
}
