typedef struct { f32 x, y, z; } Vec3_8028E3E8;
typedef struct {
    u8 pad00[0xC];
    f32 vx, vy, vz;
    u8 pad18[0x1C];
    f32 mtx[3][3];
} Obj_8028E3E8;

void mtxMulPoint(f32, f32, f32, void *, void *);
void applyActorScale(void *);
void playerApplyMoveStep(f32, f32, f32, s32);
extern s32 gFragDecaySteps;
extern Obj_8028E3E8 *gPlayerMotion;

/* Applies a player-local thrust for each of gFragDecaySteps steps, damping velocity by drag each step, then stores the final velocity and moves the player by the accumulated displacement. */ void integratePlayerThrust(f32 thrustX, f32 thrustY, f32 thrustZ, f32 drag) {
    f32 vx, vy, vz;
    f32 sumX, sumY, sumZ;
    Vec3_8028E3E8 accel;
    f32 frames;
    f32 i;
    f32 temp;

    vx = gPlayerMotion->vx;
    vy = gPlayerMotion->vy;
    vz = gPlayerMotion->vz;
    applyActorScale(gPlayerMotion);
    mtxMulPoint(thrustX, thrustY, thrustZ, &accel, gPlayerMotion->mtx);
    sumZ = sumX = sumY = 0.0f;
    frames = gFragDecaySteps;
    for (i = 0.0f; i < frames; i += 1.0f) {
        vx += accel.x * *(f32 *)0x215520;
        vx *= drag;
        vy += accel.y * *(f32 *)0x215520;
        vz += accel.z * *(f32 *)0x215520;
        vz *= drag;
        vy *= drag;
        sumX += vx;
        sumY += vy;
        sumZ += vz;
    }
    gPlayerMotion->vx = vx;
    gPlayerMotion->vy = vy;
    gPlayerMotion->vz = vz;
    playerApplyMoveStep(sumX, sumY, sumZ, 0x60);
}

