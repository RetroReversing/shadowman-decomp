typedef struct {
    f32 pos[3];
    f32 vel[3];
    f32 rot[3];
    f32 tgt[3];
    u8 pad30[0x3C];
    u8 unk6C[1];
} CamObj;

typedef struct {
    u8 pad[0x190];
    s8 stickX;
    s8 stickY;
} CtlState;

void getLookAngles(f32 *, f32 *, f32 *);
void func_802399E4(f32);
void func_80239FCC(void *, void *, void *);
extern f32 D_8002D2E0[];
extern f32 D_8002D2F0[];
extern f32 D_8002D300[];
extern s32 D_8002D310;
extern f32 D_8002D314;
extern s32 D_8002D318;
extern f32 D_8002D360[9];
extern s32 gFragTimeSteps[];
extern CtlState gControllerState;
extern s32 D_800590B0;
extern f32 D_8005EA20[3];
extern S_D_80075568_Layout effectAnchor;
extern f64 fabs(f64);

static inline void xform(f32 *dst, f32 *v, f32 *m)
{
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    dst[0] = x * m[0] + y * m[1] + z * m[2];
    dst[1] = x * m[3] + y * m[4] + z * m[5];
    dst[2] = x * m[6] + y * m[7] + z * m[8];
}

/* Moves the camera: while a scripted transition runs, eases its angles toward the
   target; otherwise applies the d-pad and stick input, integrates velocity with
   damping, and eases the rotation toward the target angles. */
void cameraUpdate(void *camera)
{
    CamObj *cam = camera;
    f32 step[3];
    f32 rotated[3];
    f32 smooth;
    f32 cur;
    f32 absDiff;
    f32 wrap;
    f32 v;
    s32 diff;
    s32 stick;

    if (D_8002D318 != 0) {
        D_8002D314 += (f32)(gFragTimeSteps[1] + 1);
        smooth = *(f32 *)0x202300;
        if (*(f32 *)0x2022FC <= D_8002D314) {
            D_8002D318 = 0;
            D_8002D314 = 0.0f;
            return;
        }
        func_802399E4(gFragVelocityScale);
        xform(rotated, D_8005EA20, D_8002D360);
        D_8005EA20[0] = rotated[0];
        D_8005EA20[1] = rotated[1];
        D_8005EA20[2] = rotated[2];
        cam->pos[0] = effectAnchor.pos.x + rotated[0];
        cam->pos[1] = effectAnchor.pos.y + rotated[1];
        cam->pos[2] = effectAnchor.pos.z + rotated[2];
        getLookAngles(cam->pos, &effectAnchor.pos.x, rotated);
        absDiff = rotated[0];
        wrap = *(f32 *)0x202304;
        rotated[0] = wrap - absDiff;
        rotated[1] = wrap - rotated[1];
        cam->tgt[0] = rotated[0];
        cam->tgt[1] = rotated[1];

        cur = cam->rot[0];
        diff = cam->tgt[0] - cur;
        absDiff = fabs(diff);
        if (diff >= 0) {
            if (*(f32 *)0x202308 < absDiff) {
                cam->rot[0] = v = cur - (wrap - absDiff) / smooth;
                if (v < 0.0f) {
                    cam->rot[0] = v + wrap;
                }
            } else {
                cam->rot[0] = cur + absDiff / smooth;
            }
        } else {
            if (*(f32 *)0x20230C < absDiff) {
                cam->rot[0] = v = cur + (wrap - absDiff) / smooth;
                if (*(f32 *)0x202310 < v) {
                    cam->rot[0] = v - wrap;
                }
            } else {
                cam->rot[0] = cur - absDiff / smooth;
            }
        }

        { f32 delta = cam->tgt[1]; cur = cam->rot[1]; delta -= cur; diff = delta; }
        absDiff = fabs(diff);
        if (diff >= 0) {
            if (*(f32 *)0x202314 < absDiff) {
                wrap = *(f32 *)0x202318;
                cam->rot[1] = v = cur - (wrap - absDiff) / smooth;
                if (v < 0.0f) {
                    cam->rot[1] = v + wrap;
                }
            } else {
                cam->rot[1] = cur + absDiff / smooth;
            }
        } else {
            if (*(f32 *)0x20231C < absDiff) {
                wrap = *(f32 *)0x202320;
                cam->rot[1] = v = cur + (wrap - absDiff) / smooth;
                if (*(f32 *)0x202324 < v) {
                    cam->rot[1] = v - wrap;
                }
            } else {
                cam->rot[1] = cur - absDiff / smooth;
            }
        }
    } else {
        if (D_800590B0 & 8) {
            cam->vel[2] += D_8002D300[D_8002D310] * gFragVelocityScale;
        } else if (D_800590B0 & 4) {
            cam->vel[2] -= D_8002D300[D_8002D310] * gFragVelocityScale;
        }
        if (D_800590B0 & 2) {
            cam->vel[0] -= D_8002D300[D_8002D310] * gFragVelocityScale;
        } else if (D_800590B0 & 1) {
            cam->vel[0] += D_8002D300[D_8002D310] * gFragVelocityScale;
        }
        stick = gControllerState.stickX;
        if ((stick < 0 ? -stick : stick) >= 31) {
            cam->tgt[1] -= stick * *(f32 *)0x202328;
        }
        stick = gControllerState.stickY;
        if ((stick < 0 ? -stick : stick) >= 31) {
            cam->tgt[0] -= stick * *(f32 *)0x20232C;
        }
        func_80239FCC(cam->vel, step, cam->unk6C);
        cam->pos[0] += step[0];
        cam->pos[1] += step[1];
        cam->pos[2] += step[2];
        cam->vel[0] -= cam->vel[0] / D_8002D2F0[D_8002D310];
        cam->vel[1] -= cam->vel[1] / D_8002D2F0[D_8002D310];
        cam->vel[2] -= cam->vel[2] / D_8002D2F0[D_8002D310];
        cam->rot[0] += (cam->tgt[0] - cam->rot[0]) / D_8002D2E0[D_8002D310];
        cam->rot[1] += (cam->tgt[1] - cam->rot[1]) / D_8002D2E0[D_8002D310];
        cam->rot[2] += (cam->tgt[2] - cam->rot[2]) / D_8002D2E0[D_8002D310];
    }
}
