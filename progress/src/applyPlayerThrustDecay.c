typedef struct { f32 x, y, z; } Vec3_8027AAB0;
typedef struct {
    u8 pad00[0xC];
    f32 vx, vy, vz;
    u8 pad18[0x1C];
    f32 mtx[3][3];
} Obj_8027AAB0;

void mtxMulPoint(f32, f32, f32, void *, void *);
void applyActorScale(void *);
void playerApplyMoveStep(f32, f32, f32, s32);
extern s32 gFragDecaySteps;
extern Obj_8027AAB0 *gPlayerMotion;

/* Rotates a local-space thrust into world space, integrates the player's velocity
 * over gFragDecaySteps frames with per-frame damping, then moves the player by the
 * summed displacement. */
void applyPlayerThrustDecay(f32 localX, f32 localY, f32 localZ, f32 damping) {
    f32 vx, vy, vz;
    f32 sumX, sumY, sumZ;
    Vec3_8027AAB0 accel;
    f32 frames;
    f32 i;

    vx = gPlayerMotion->vx;
    vy = gPlayerMotion->vy;
    vz = gPlayerMotion->vz;
    applyActorScale(gPlayerMotion);
    mtxMulPoint(localX, localY, localZ, &accel, gPlayerMotion->mtx);
    sumZ = sumX = sumY = 0.0f;
    frames = gFragDecaySteps;
    for (i = 0.0f; i < frames; i += 1.0f) {
        vx += accel.x * 0.1f;
        vx *= damping;
        vy += accel.y * 0.1f;
        vz += accel.z * 0.1f;
        vz *= damping;
        vy *= damping;
        sumX += vx;
        sumY += vy;
        sumZ += vz;
    }
    gPlayerMotion->vx = vx;
    gPlayerMotion->vy = vy;
    gPlayerMotion->vz = vz;
    playerApplyMoveStep(sumX, sumY, sumZ, 0x60);
}
