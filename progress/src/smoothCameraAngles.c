typedef struct { u8 pad[0x200]; f32 unk200; f32 unk204; u8 pad208[4]; f32 unk20C; f32 unk210; } S_282C;
typedef struct { s32 unk0; f32 unk4; } S_282C_t;
extern S_282C cameraState;
extern S_282C_t D_80030C68;
f32 fabsf(f32);
#define K(a) (*(f32 *)(a))

/* Eases the camera's yaw and pitch toward their targets, taking the shorter way round when an angle wraps past a full turn. */ void smoothCameraAngles(void)
{
    f32 angleDelta;
    f32 angleDist;

    do { if (cameraState.unk20C < 0.0f) {
        cameraState.unk20C += K(0x218CAC);
    }
    if (cameraState.unk210 < 0.0f) {
        cameraState.unk210 += K(0x218CB0);
    }
    angleDelta = cameraState.unk20C - cameraState.unk200;
    angleDist = fabsf(angleDelta); } while (0);
    if (angleDelta >= 0.0f) {
        if (angleDist > K(0x218CB4)) {
            cameraState.unk200 -= (K(0x218CB8) - angleDist) / D_80030C68.unk4;
            if (cameraState.unk200 < 0.0f) {
                cameraState.unk200 += K(0x218CB8);
            }
        } else {
            cameraState.unk200 += angleDist / D_80030C68.unk4;
        }
    } else {
        if (angleDist > K(0x218CBC)) {
            cameraState.unk200 += (K(0x218CC0) - angleDist) / D_80030C68.unk4;
            if (cameraState.unk200 > K(0x218CC4)) {
                cameraState.unk200 -= K(0x218CC0);
            }
        } else {
            cameraState.unk200 -= angleDist / D_80030C68.unk4;
        }
    }
    angleDelta = cameraState.unk210 - cameraState.unk204;
    angleDist = fabsf(angleDelta);
    if (angleDelta >= 0.0f) {
        if (angleDist > K(0x218CC8)) {
            cameraState.unk204 -= (K(0x218CCC) - angleDist) / D_80030C68.unk4;
            if (cameraState.unk204 < 0.0f) {
                cameraState.unk204 += K(0x218CCC);
            }
        } else {
            cameraState.unk204 += angleDist / D_80030C68.unk4;
        }
    } else {
        if (angleDist > K(0x218CD0)) {
            cameraState.unk204 += (K(0x218CD4) - angleDist) / D_80030C68.unk4;
            if (cameraState.unk204 > K(0x218CD8)) {
                cameraState.unk204 -= K(0x218CD4);
            }
        } else {
            cameraState.unk204 -= angleDist / D_80030C68.unk4;
        }
    }
}
