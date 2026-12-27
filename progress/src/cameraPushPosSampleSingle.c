typedef unsigned char u8;
typedef float f32;

typedef struct {
    u8 pad[0x2FC];
    f32 prevPos[3];
    u8 pad2[0xC];
    f32 pos[3];
    u8 pad3[0xC];
    f32 velocity[3];
    f32 sampleInterval;
    u8 pad4[0x4C];
    u8 snapFlag;
} CameraSampleState;

extern CameraSampleState cameraState;
extern f32 D_8007C878[3];
extern f32 D_8007C85C;

/* Stores one 5-float sample (unused, x, y, z, interval) as the camera's current position, saving the old position first when snapFlag is set, and derives per-axis velocity over the interval. Returns the next sample. */
void *cameraPushPosSampleSingle(void *sampleArg) {
    CameraSampleState *cam = &cameraState;
    f32 *sample = sampleArg;
    f32 x, y, z, interval;
    if (cam->snapFlag) {
        cam->prevPos[0] = cam->pos[0];
        cam->prevPos[1] = cam->pos[1];
        cam->prevPos[2] = cam->pos[2];
    }
    x = sample[1]; cam->pos[0] = x;
    y = sample[2]; cam->pos[1] = y;
    z = sample[3]; cam->pos[2] = z;
    interval = sample[4] + sample[4]; cam->sampleInterval = interval;
    D_8007C878[0] = sample[1];
    D_8007C878[1] = sample[2];
    D_8007C878[2] = sample[3];
    D_8007C85C = sample[4];
    cam->velocity[0] = (x - cam->prevPos[0]) / interval;
    cam->velocity[1] = (y - cam->prevPos[1]) / interval;
    cam->velocity[2] = (z - cam->prevPos[2]) / interval;
    return sample + 5;
}
