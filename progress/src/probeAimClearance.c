typedef struct { f32 x, y, z; } V3_CA6E0;
typedef struct { u8 pad[0x1C]; f32 yaw; } S_80075568_CA6E0;
typedef struct { u8 pad[0x78]; s32 hitFlag; } S_8006A510_CA6E0;
extern S_80075568_CA6E0 levelTarget;
extern S_8006A510_CA6E0 gSweepState;
extern f32 gRotationMatrix[3][3];
extern s32 sweepFilterFlags;
void setYRotationMatrix(f32);
f32 sweepSegmentAgainstMesh(V3_CA6E0 *, V3_CA6E0 *, f32);

static inline void rotateOffsetByYaw(V3_CA6E0 *out, V3_CA6E0 *in) {
    out->x = gRotationMatrix[0][0] * in->x + gRotationMatrix[0][1] * in->y + gRotationMatrix[0][2] * in->z;
    out->y = gRotationMatrix[1][0] * in->x + gRotationMatrix[1][1] * in->y + gRotationMatrix[1][2] * in->z;
    out->z = gRotationMatrix[2][0] * in->x + gRotationMatrix[2][1] * in->y + gRotationMatrix[2][2] * in->z;
}

/* Sweeps two probes down from yaw-rotated points near origin; returns the far probe's distance if neither is blocked, else a fallback value. */
f32 probeAimClearance(V3_CA6E0 *origin) {
    V3_CA6E0 start;
    V3_CA6E0 end;
    V3_CA6E0 offset;
    f32 offsetY;
    f32 drop;
    f32 result;

    setYRotationMatrix(levelTarget.yaw);
    offsetY = *(f32 *)0x2185FC;
    offset.y = offsetY;
    offset.x = *(f32 *)0x2185F8;
    offset.z = *(f32 *)0x218600;
    rotateOffsetByYaw(&start, &offset);
    start.x += origin->x;
    start.y += origin->y;
    start.z += origin->z;
    drop = *(f32 *)0x218604;
    end.x = start.x;
    end.y = start.y - drop;
    end.z = start.z;
    sweepFilterFlags = 3;
    sweepSegmentAgainstMesh(&start, &end, 5.0f);
    if (gSweepState.hitFlag == 0) {
        setYRotationMatrix(levelTarget.yaw);
        offset.x = *(f32 *)0x218608;
        offset.y = offsetY;
        offset.z = *(f32 *)0x21860C;
        rotateOffsetByYaw(&start, &offset);
        start.x += origin->x;
        start.y += origin->y;
        start.z += origin->z;
        end.x = start.x;
        end.y = start.y - drop;
        end.z = start.z;
        result = sweepSegmentAgainstMesh(&start, &end, 15.0f);
        if (gSweepState.hitFlag == 0) {
            return result;
        }
    }
    return *(f32 *)0x218610;
}
