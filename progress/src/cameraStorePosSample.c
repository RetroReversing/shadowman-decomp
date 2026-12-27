typedef struct { float x, y, z; } Vec3f;
typedef struct { float w; Vec3f v; } Ent;
typedef struct { char pad[0x2F0]; Vec3f a; char pad1[0x308-0x2FC]; Vec3f c; char pad2[0x388-0x314]; unsigned char flag; } G;
extern G cameraState;
extern Vec3f D_8007C888;

/* Stores the position from one sample (x, y, z after a float) as the camera's current position, copies it to the second position when the camera flag is set, and to the shared position D_8007C888. Returns the next sample. */ Ent *cameraStorePosSample(Ent *sample) {
    Ent *cursor = sample;
    cameraState.a.x = sample->v.x;
    cameraState.a.y = sample->v.y;
    cameraState.a.z = sample->v.z;
    if (cameraState.flag != 0) {
        cameraState.c.x = sample->v.x;
        cameraState.c.y = sample->v.y;
        cameraState.c.z = sample->v.z;
    }
    D_8007C888.x = cursor->v.x;
    D_8007C888.y = cursor->v.y;
    D_8007C888.z = cursor->v.z;
    return cursor + 1;
}
