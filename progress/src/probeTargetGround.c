typedef struct { f32 x, y, z; } V3_CA6E0;
typedef struct { u8 pad[0x1C]; f32 unk1C; } S_80075568_CA6E0;
typedef struct { u8 pad[0x78]; s32 unk78; } S_8006A510_CA6E0;
extern S_80075568_CA6E0 levelTarget;
extern S_8006A510_CA6E0 gSweepState;
extern f32 gRotationMatrix[3][3];
extern s32 sweepFilterFlags;
void setYRotationMatrix(f32);
f32 sweepSegmentAgainstMesh(V3_CA6E0 *, V3_CA6E0 *, f32);

static inline void xform_CA6E0(V3_CA6E0 *out, V3_CA6E0 *in) {
    out->x = gRotationMatrix[0][0] * in->x + gRotationMatrix[0][1] * in->y + gRotationMatrix[0][2] * in->z;
    out->y = gRotationMatrix[1][0] * in->x + gRotationMatrix[1][1] * in->y + gRotationMatrix[1][2] * in->z;
    out->z = gRotationMatrix[2][0] * in->x + gRotationMatrix[2][1] * in->y + gRotationMatrix[2][2] * in->z;
}

/* Probes the ground under a point offset from the level target's rotated footprint, first with a short sweep and then a longer one, and returns the sweep result. */ f32 probeTargetGround(V3_CA6E0 *basePos) {
    V3_CA6E0 pos;
    V3_CA6E0 low;
    V3_CA6E0 off;
    f32 y;
    f32 h;
    f32 result;

    setYRotationMatrix(levelTarget.unk1C);
    y = *(f32 *)0x218634;
    off.y = y;
    off.x = *(f32 *)0x218630;
    off.z = *(f32 *)0x218638;
    xform_CA6E0(&pos, &off);
    pos.x += basePos->x;
    pos.y += basePos->y;
    pos.z += basePos->z;
    h = *(f32 *)0x21863C;
    low.x = pos.x;
    low.y = pos.y - h;
    low.z = pos.z;
    sweepFilterFlags = 3;
    sweepSegmentAgainstMesh(&pos, &low, 5.0f);
    if (gSweepState.unk78 == 0) {
        setYRotationMatrix(levelTarget.unk1C);
        off.x = *(f32 *)0x218640;
        off.y = y;
        off.z = *(f32 *)0x218644;
        xform_CA6E0(&pos, &off);
        pos.x += basePos->x;
        pos.y += basePos->y;
        pos.z += basePos->z;
        low.x = pos.x;
        low.y = pos.y - h;
        low.z = pos.z;
        result = sweepSegmentAgainstMesh(&pos, &low, 15.0f);
        if (gSweepState.unk78 == 0) {
            return result;
        }
    }
    return *(f32 *)0x218648;
}
