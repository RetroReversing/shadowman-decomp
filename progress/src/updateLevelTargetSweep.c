typedef struct { f32 x, y, z; } V3_77B4;
typedef struct {
    u8 pad00[0x24];
    V3_77B4 pos;
    u8 pad30[4];
    f32 m[3][3];
} Obj_77B4;
typedef struct { u8 pad[0x10C]; f32 a, b; s32 c; f32 e; } Cfg_77B4;
typedef struct { u8 pad[0x78]; s32 flag; } St_77B4;

void mtxMulPoint(f32, f32, s32, V3_77B4 *, void *);
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
void sweepSegmentAgainstMesh(V3_77B4 *, V3_77B4 *, f32);
extern V3_77B4 D_218548;
extern Cfg_77B4 sweepContacts;
extern St_77B4 gSweepState;
extern u8 *gSurfaceHit;
extern s32 sweepFilterFlags;
extern s32 animSlotIndices;
extern Obj_77B4 levelTarget;

/* Sweeps the level target's aim line for obstacles: a segment from the target's muzzle
 * point down toward the ground, and a second copy offset along the rotated aim vector.
 * Queues the hit effect when the sweep is clear (or when the aim sweep is blocked and
 * the target's flags say to show it). */
void updateLevelTargetSweep(void)
{
    V3_77B4 top;
    V3_77B4 bottom;
    V3_77B4 offsetLocal;
    V3_77B4 offsetWorld;
    f32 radius;
    Cfg_77B4 *cfg = &sweepContacts;
    St_77B4 *sweep;
    f32 (*mat)[3] = levelTarget.m;

    mtxMulPoint(cfg->a, cfg->b, cfg->c, &top, mat);
    top.x += levelTarget.pos.x;
    top.y += levelTarget.pos.y;
    top.z += levelTarget.pos.z;
    bottom = top;
    bottom.y -= cfg->e + *(f32 *)0x218554;
    radius = *(f32 *)0x218558;
    sweepFilterFlags = 0x13;
    sweepSegmentAgainstMesh(&top, &bottom, radius);
    sweep = &gSweepState;
    if (sweep->flag == 0) {
        offsetLocal = D_218548;
        offsetWorld.x = offsetLocal.x * mat[0][0] + offsetLocal.y * mat[0][1] + offsetLocal.z * mat[0][2];
        offsetWorld.y = offsetLocal.x * mat[1][0] + offsetLocal.y * mat[1][1] + offsetLocal.z * mat[1][2];
        offsetWorld.z = offsetLocal.x * mat[2][0] + offsetLocal.y * mat[2][1] + offsetLocal.z * mat[2][2];
        top.x += offsetWorld.x;
        top.y += offsetWorld.y;
        top.z += offsetWorld.z;
        bottom.x += offsetWorld.x;
        bottom.y += offsetWorld.y;
        bottom.z += offsetWorld.z;
        sweepFilterFlags = 0x13;
        sweepSegmentAgainstMesh(&top, &bottom, radius);
    }
    if (sweep->flag == 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
    }
    if (sweep->flag != 0) {
        if (!(gSurfaceHit[1] & 0x22)) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x12, 0xA, 0x28, 2);
        }
    }
}
