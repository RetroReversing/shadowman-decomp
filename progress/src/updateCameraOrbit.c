typedef struct {
    f32 x, y, z;
} Vec64180;

typedef struct {
    Vec64180 current;
    Vec64180 desired;
    Vec64180 angles;
    Vec64180 output;
} Camera64180;

typedef struct {
    u8 pad00[0x24];
    Vec64180 target;
    u8 pad30[0x10];
} CameraTarget64180;

typedef struct { u8 pad00[0x24]; Vec64180 target; f32 unk30; f32 matrix[3][3]; } Player64180;
extern Player64180 levelTarget;
extern CameraTarget64180 *cameraTargets;
extern struct {
    f32 unused;
    f32 matrix[3][3];
} D_80075598;
extern s32 gFragDecaySteps;
extern f32 cameraLerpDivisor;
extern s32 cameraTargetIndex, cameraFrame, cameraTierUpFlag;
f32 cosRadians(f32);
f32 sinRadians(f32);
void getLookAngles(f32 *, f32 *, f32 *);

static inline void transform64180(Vec64180 *out, const Vec64180 *in, f32 m[3][3]) {
    out->x = in->x * m[0][0] + in->y * m[0][1] + in->z * m[0][2];
    out->y = in->x * m[1][0] + in->y * m[1][1] + in->z * m[1][2];
    out->z = in->x * m[2][0] + in->y * m[2][1] + in->z * m[2][2];
}

static inline Player64180 *player64180(void) { return &levelTarget; }
/* Per-frame camera update: picks the desired eye position and look target for cameraTierUpFlag, eases the camera toward it, and writes look angles to camera->output. */ void updateCameraOrbit(Camera64180 *camera) {
    Vec64180 desired;
    Vec64180 target;
    Vec64180 weights;
    f32 amplitude;
    f32 phase;
    f32 y;
    s32 i;

    switch (cameraTierUpFlag) {
    case 0:
        amplitude = cosRadians((f32)(cameraFrame + 30) * 0.008726647f) * 75.0f + 125.0f;
        desired.x = player64180()->target.x + amplitude * sinRadians((f32)(cameraFrame + 180) * 0.017453294f);
        y = player64180()->target.y;
        if (cameraFrame < 300) {
            y += (f32)(300 - cameraFrame);
        }
        desired.y = y;
        desired.z = player64180()->target.z + amplitude * cosRadians((f32)(cameraFrame + 180) * 0.017453294f);
        {
CameraTarget64180 *t = cameraTargets;
        target.x = t[cameraTargetIndex].target.x;
        target.y = t[cameraTargetIndex].target.y;
        target.z = t[cameraTargetIndex].target.z;
        }
        break;
    case 1:
        amplitude = cosRadians((f32)(cameraFrame + 30) * 0.008726647f) * 75.0f + 175.0f;
        phase = sinRadians((f32)cameraFrame * 0.017453294f) * 360.0f;
        desired.x = player64180()->target.x + amplitude * sinRadians(phase * 0.017453294f);
        y = player64180()->target.y;
        if (cameraFrame < 200) {
            y += (f32)(50 - cameraFrame / 4);
        }
        desired.y = y;
        desired.z = player64180()->target.z + amplitude * cosRadians(phase * 0.017453294f);
        {
CameraTarget64180 *t = cameraTargets;
        target.x = t[cameraTargetIndex].target.x;
        target.y = t[cameraTargetIndex].target.y;
        target.z = t[cameraTargetIndex].target.z;
        }
        break;
    case 2:
        amplitude = (f32)cameraFrame * 0.4f;
        weights.x = weights.z = amplitude + 80.0f;
        weights.y = 20.0f - amplitude;
        transform64180(&desired, &weights, levelTarget.matrix);
        desired.x += levelTarget.target.x;
        desired.y += levelTarget.target.y;
        desired.z += levelTarget.target.z;
        target.x = levelTarget.target.x;
        target.y = levelTarget.target.y + 40.0f;
        target.z = levelTarget.target.z;
        break;
    }
    camera->desired = desired;
    if (cameraFrame == 0) {
        camera->current = camera->desired;
    } else {
        for (i = 0; i < (gFragDecaySteps > 0 ? gFragDecaySteps : 1); i++) {
            camera->current.x += (camera->desired.x - camera->current.x) / cameraLerpDivisor;
            camera->current.y += (camera->desired.y - camera->current.y) / cameraLerpDivisor;
            camera->current.z += (camera->desired.z - camera->current.z) / cameraLerpDivisor;
        }
    }
    getLookAngles(&camera->current.x, &target.x, &camera->angles.x);
    camera->angles.x = -camera->angles.x;
    camera->angles.y = -camera->angles.y;
    camera->output = camera->angles;
    cameraFrame += gFragDecaySteps;
}
