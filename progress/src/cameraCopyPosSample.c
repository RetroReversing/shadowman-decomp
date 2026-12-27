typedef struct { float x, y, z; } Vec3f;
typedef struct { float w; Vec3f v; } Ent;
typedef struct { char pad[0x2FC]; Vec3f a; char pad1[0x314-0x308]; Vec3f c; char pad2[0x388-0x320]; unsigned char flag; } G;
extern G cameraState;
extern Vec3f D_8007C868;

/* Copies a position sample into the camera position, and into the second camera position when its flag is set; returns the next sample. */ Ent *cameraCopyPosSample(Ent *sample) {
    Ent *nextSample = sample;
    cameraState.a.x = sample->v.x;
    cameraState.a.y = sample->v.y;
    cameraState.a.z = sample->v.z;
    if (cameraState.flag != 0) {
        cameraState.c.x = sample->v.x;
        cameraState.c.y = sample->v.y;
        cameraState.c.z = sample->v.z;
    }
    D_8007C868.x = nextSample->v.x;
    D_8007C868.y = nextSample->v.y;
    D_8007C868.z = nextSample->v.z;
    return nextSample + 1;
}
