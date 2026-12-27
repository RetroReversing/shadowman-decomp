typedef struct { f32 x, y, z; } V3C8AC;
typedef struct { V3C8AC pos; V3C8AC vel; } PartC8AC;
typedef struct { u8 pad0[0x28]; u8 *verts; u8 pad2C[0xE]; u16 count; } ModelC8AC;
typedef struct {
    V3C8AC pos;
    u8 pad0C[0xC];
    V3C8AC vel;
    V3C8AC rot;
    u8 pad30[0x14];
    PartC8AC *part;
    u8 pad48[4];
    f32 scale;
    f32 maxTime;
    f32 time;
    s32 unk58;
    u8 pad5C[0x10];
    s32 index;
    u8 pad70[2];
    u8 flags;
} ObjC8AC;
typedef struct {
    u8 pad0[0x18];
    V3C8AC rot;
    V3C8AC pos;
    f32 scale;
    f32 m[4][3];
    ModelC8AC *model;
    s32 unk68;
    s32 unk6C;
    u8 alpha;
    u8 pad71[0xF];
    s32 tex;
    u8 pad84[0xC];
} DrawC8AC;
typedef struct { u8 pad0[8]; s32 tex; u8 padC[4]; } TexEntC8AC;

extern void drawObjectModel(DrawC8AC *, s32);
extern void pushMatrixStack(void *);
extern void popMatrixStack(void *);
extern void concatTransforms(void *, f32 (*)[3], void *);
extern void mtxMultiply3x3(f32 (*)[3], f32 (*)[3], f32 (*)[3]);
extern void buildRotationMatrixFromAngles(V3C8AC *, f32 (*)[3]);
extern s32 effectGetHandle(s32);
extern ModelC8AC *func_802968C0(s32, s32);
extern s32 gGlowEffectHandle;
extern TexEntC8AC effectPartTexTable[];
extern u8 *stepHeightState;
extern f32 pendingLevel[];

void updateGlowPartEffect(ObjC8AC *effect) {
    DrawC8AC drawState;
    f32 partMatrix[4][3];
    PartC8AC *particle;
    ModelC8AC *partModel;
    u32 idx;

    effect->pos.x += effect->vel.x * pendingLevel[5];
    effect->pos.y += effect->vel.y * pendingLevel[5];
    effect->pos.z += effect->vel.z * pendingLevel[5];
    effect->time -= pendingLevel[5];
    particle = effect->part;
    if (effect->time <= 0.0f) {
        effect->time = 0.0f;
    }
    if (effect->flags & 1) {
        particle->vel.x *= *(f32 *)0x215C50;
        particle->vel.y *= *(f32 *)0x215C50;
        particle->vel.z *= *(f32 *)0x215C50;
    }
    particle->pos.x += particle->vel.x * pendingLevel[5];
    particle->pos.y += particle->vel.y * pendingLevel[5];
    particle->pos.z += particle->vel.z * pendingLevel[5];
    partModel = func_802968C0(effect->index, effect->unk58);
    if (partModel != NULL) {
        drawState.tex = effectGetHandle(effectPartTexTable[effect->index].tex);
        if (drawState.tex != 0) {
            f32 fade;
            f32 fadeLimit;
            u32 alphaBits;
            u8 *vert;
            s32 *cursor;
            u32 vertCount;

            drawState.pos = effect->pos;
            drawState.model = partModel;
            drawState.rot.x = drawState.rot.y = drawState.rot.z = 0.0f;
            drawState.unk68 = drawState.unk6C = 0;
            drawState.scale = effect->scale;
            fade = (effect->time / effect->maxTime) * *(f32 *)0x215C54;
            fadeLimit = *(f32 *)0x215C58;
            if (!(fadeLimit <= fade)) {
                alphaBits = (s32)fade;
            } else {
                alphaBits = (s32)(fade - fadeLimit) | 0x80000000;
            }
            drawState.alpha = alphaBits;
            buildRotationMatrixFromAngles(&effect->rot, drawState.m);
            for (idx = 0, cursor = (s32 *)partMatrix; idx < 12; idx++) {
                *cursor++ = 0;
            }
            partMatrix[0][0] = particle->pos.x;
            partMatrix[1][1] = particle->pos.y;
            partMatrix[2][2] = particle->pos.z;
            mtxMultiply3x3(drawState.m, partMatrix, drawState.m);
            drawState.m[3][0] = effect->pos.x;
            drawState.m[3][1] = effect->pos.y;
            drawState.m[3][2] = effect->pos.z;
            pushMatrixStack(stepHeightState + 0x3C);
            concatTransforms(stepHeightState + 0x3C, drawState.m, stepHeightState + 0x3C);
            vertCount = partModel->count;
            vert = partModel->verts;
            for (idx = 0; idx < vertCount; idx++) {
                vert[4] = vert[5] = vert[6] = vert[7] = drawState.alpha;
                vert += 8;
            }
            gGlowEffectHandle = drawState.tex;
            drawObjectModel(&drawState, 1);
            popMatrixStack(stepHeightState + 0x3C);
        }
    }
}
