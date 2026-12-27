typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    char pad0[0x1E8];
    Vec3 v1E8;
    char pad1F4[0x200 - 0x1F4];
    Vec3 v200;
    Vec3 v20C;
    char pad218[0x24C - 0x218];
    f32 f24C;
    char pad250[0x2F0 - 0x250];
    Vec3 p0;
    Vec3 q0;
    char pad308[0x37C - 0x308];
    s32 idx;
} SBF58;
typedef struct { s32 a; s32 b; Vec3 *v; s32 c; s32 d; } T45930;

extern s32 viewMode;
extern f32 shakeAmp;
extern f32 shakePhase;
extern SBF58 cameraState;
extern T45930 effectRequestSlots[];
extern char D_8007C140[];
extern char D_800753E8[];
extern void updateCameraKick(void);
extern void easeCameraTowardTarget(void);
extern void smoothCameraAngles(void);
extern void updateCameraMotion(void);
extern void updateCameraFrame(void *);
extern void updateCameraPose(void *);
extern void getLookAngles(f32 *, f32 *, f32 *);
extern f64 approxSin(f64);

/* Per-frame camera update: runs the current view mode's setup, then decays the camera shake. */
void updateCameraView(void)
{
    SBF58 *camA;
    SBF58 *fixedView;
    SBF58 *camB;
    SBF58 *camC;
    Vec3 a;
    Vec3 b;
    void *p;

    switch (viewMode) {
    case 0:
        updateCameraKick();
        easeCameraTowardTarget();
        smoothCameraAngles();
        updateCameraFrame(D_8007C140);
        break;
    case 1:
        updateCameraKick();
        camA = &cameraState;
        easeCameraTowardTarget();
        a = camA->v1E8;
        b = *effectRequestSlots[camA->idx].v;
        getLookAngles(&a.x, &b.x, &camA->v20C.x);
        camA->v20C.x = -camA->v20C.x;
        camA->v20C.y = -camA->v20C.y;
        smoothCameraAngles();
        camA = (SBF58 *)&camA->v1E8;
        updateCameraFrame(camA);
        break;
    case 2:
        fixedView = (SBF58 *)D_800753E8;
        updateCameraPose(fixedView);
        updateCameraFrame(fixedView);
        break;
    case 3:
        updateCameraKick();
        camB = &cameraState;
        easeCameraTowardTarget();
        a = camB->v1E8;
        b = *effectRequestSlots[camB->idx].v;
        getLookAngles(&a.x, &b.x, &camB->v20C.x);
        camB->v20C.x = -camB->v20C.x;
        camB->v20C.y = -camB->v20C.y;
        smoothCameraAngles();
        camB = (SBF58 *)&camB->v1E8;
        updateCameraFrame(camB);
        break;
    case 4:
        updateCameraMotion();
        camC = &cameraState;
        a = camC->p0;
        b = camC->q0;
        getLookAngles(&a.x, &b.x, &camC->v200.x);
        camC->v200.x = -camC->v200.x;
        camC->v200.y = -camC->v200.y;
        camC->v1E8 = camC->p0;
        updateCameraFrame(&camC->v1E8);
        break;
    }

    if (shakeAmp > 0.0f) {
        f64 d;
        SBF58 *t = &cameraState;
        d = t->f24C;
        t->f24C = d + approxSin(shakePhase) * shakeAmp;
        shakeAmp *= *(f32 *)0x218C94;
        shakePhase += *(f32 *)0x218C98;
        if (shakeAmp < *(f32 *)0x218C9C) {
            shakeAmp = 0.0f;
        }
    }
    if (shakeAmp > 0.0f) {
        f64 d;
        SBF58 *t = &cameraState;
        d = t->f24C;
        t->f24C = d + approxSin(shakePhase) * shakeAmp;
        shakeAmp *= *(f32 *)0x218CA0;
        shakePhase += *(f32 *)0x218CA4;
        if (shakeAmp < *(f32 *)0x218CA8) {
            shakeAmp = 0.0f;
        }
    }
}
