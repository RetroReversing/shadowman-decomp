typedef struct { s32 x; f32 y; s32 z; } V;
typedef struct { u8 pad0[0x66]; u8 f66; u8 pad1[0x144-0x67]; V v; } B;
typedef struct { u8 pad0[0x10C]; s32 f10c; } A;
extern A *gPlayerActor;
extern B *gFootMarker;
s32 spawnSurfaceEffectOnHit(V *, V *, f32);
void transformPointByMatrix(s32, s32, V *, V *);

/* Maps a fixed offset below the player through the player's matrix, spawns a surface effect at the first ground hit, and stores the point as the foot marker position. */
void updateFootSurfaceEffect(void) {
    V offset;
    V worldPos;
    offset.x = 0;
    offset.z = 0;
    *(f32 *)&offset.y = *(f32 *)0x214378;
    transformPointByMatrix(gPlayerActor->f10c, 0x1B, &offset, &worldPos);
    if (gFootMarker->f66 == 0) {
        if ((u8)spawnSurfaceEffectOnHit(&worldPos, &gFootMarker->v, 30.000002f)) {
            gFootMarker->f66 = 1;
        }
    }
    gFootMarker->v = worldPos;
}
