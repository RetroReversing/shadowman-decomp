typedef struct { f32 x, y, z; } Vec3_8027AAB0;
typedef struct {
    u8 pad00[0xC];
    f32 vx, vy, vz;
    u8 pad18[0x1C];
    f32 mtx[3][3];
} Obj_8027AAB0;

void func_8023A0DC(f32, f32, f32, void *, void *);
void applyActorScale(void *);
void playerApplyMoveStep(f32, f32, f32, s32);
extern s32 gFragDecaySteps;
extern Obj_8027AAB0 *gPlayerMotion;

void func_8027AAB0(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 vx, vy, vz;
    f32 sumX, sumY, sumZ;
    Vec3_8027AAB0 accel;
    f32 frames;
    f32 i;

    vx = gPlayerMotion->vx;
    vy = gPlayerMotion->vy;
    vz = gPlayerMotion->vz;
    applyActorScale(gPlayerMotion);
    func_8023A0DC(arg0, arg1, arg2, &accel, gPlayerMotion->mtx);
    sumZ = sumX = sumY = 0.0f;
    frames = gFragDecaySteps;
    for (i = 0.0f; i < frames; i += 1.0f) {
        vx += accel.x * 0.1f;
        vx *= arg3;
        vy += accel.y * 0.1f;
        vz += accel.z * 0.1f;
        vz *= arg3;
        vy *= arg3;
        sumX += vx;
        sumY += vy;
        sumZ += vz;
    }
    gPlayerMotion->vx = vx;
    gPlayerMotion->vy = vy;
    gPlayerMotion->vz = vz;
    playerApplyMoveStep(sumX, sumY, sumZ, 0x60);
}

