typedef struct { s32 x, y, z; } V3;
s32 spawnSurfaceEffectOnHit(V3 *, void *, float);
s32 transformPointByMatrix(s32, s32, s32 *, V3 *);
extern u8 *gPlayerActor;
extern u8 *gFootMarker;

/* Moves the foot marker to the player's foot point: transforms it by the player's matrix, spawns a surface effect the first time the marker hits the ground, and stores the point in the marker. */ void updateFootMarkerPosition(void) {
    s32 matrixIndex[3];
    V3 footPoint;

    matrixIndex[0] = 0;
    matrixIndex[1] = 0;
    matrixIndex[2] = 0;
    transformPointByMatrix(*(s32 *)(gPlayerActor + 0x10C), 0x17, matrixIndex, &footPoint);
    if (gFootMarker[0x66] == 0) {
        if (spawnSurfaceEffectOnHit(&footPoint, gFootMarker + 0x15C, 15.000001f) & 0xFF) {
            gFootMarker[0x66] = 1;
        }
    }
    *(V3 *)(gFootMarker + 0x15C) = footPoint;
}
