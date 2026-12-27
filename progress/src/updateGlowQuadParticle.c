typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    s32 color;
} Vtx;

typedef struct {
    Vec3 pos;
    u8 pad0C[0x0C];
    Vec3 vel;
    u8 rot[0x28];
    f32 size;
    f32 frames;
    s32 f54;
    f32 frame;
    f32 frameSpeed;
    u8 pad60[0x0C];
    s32 texId;
} Arg0;

typedef struct {
    u8 pad00[0x14];
    f32 dt;
} D_8007DB78_t;

typedef struct {
    u8 pad00[0x34];
    u8 w;
    u8 h;
} Tex;

extern D_8007DB78_t pendingLevel;
extern Tex *gGlowEffectHandle;
extern Vec3 *stepHeightState;

Tex *effectGetHandle(s32);
Vtx *allocTrailVertices(s32);
void buildRotationMatrixFromAngles(void *, f32 (*)[3]);
void allocEffectSlot(Vtx *, s32, s32, s32, s32, void *);

/* Advances a glow particle (position, growth, frame), then builds its camera-facing quad and submits it with the current animation frame's texture. */ void updateGlowQuadParticle(Arg0 *particle) {
    Vec3 corners[4];
    Vec3 worldPos;
    f32 rotMatrix[4][3];
    Vtx *quadVerts;
    Vec3 *stepOrigin;
    u32 corner;
    f32 lifeLeft;
    u32 frameIndex;

    particle->pos.x += particle->vel.x * pendingLevel.dt;
    particle->pos.y += particle->vel.y * pendingLevel.dt;
    particle->pos.z += particle->vel.z * pendingLevel.dt;
    particle->size += *(f32 *)0x215A8C;
    particle->frame += particle->frameSpeed * pendingLevel.dt;
    lifeLeft = (s32)particle->frames - 1;
    if (lifeLeft < particle->frame) {
        particle->frame = lifeLeft;
        particle->f54 = 0;
    }
    gGlowEffectHandle = effectGetHandle(particle->texId);
    if (gGlowEffectHandle == NULL) {
        return;
    }
    quadVerts = allocTrailVertices(4);
    if (quadVerts == NULL) {
        return;
    }
    buildRotationMatrixFromAngles(particle->rot, rotMatrix);
    corners[0].z = corners[1].z = -particle->size;
    corners[2].z = corners[3].z = particle->size;
    corners[0].x = corners[3].x = -particle->size;
    corners[1].x = corners[2].x = particle->size;
    stepOrigin = stepHeightState;
    for (corner = 0; corner < 4; corner++) {
        worldPos.x = corners[corner].x * rotMatrix[0][0] + corners[corner].z * rotMatrix[0][2] + particle->pos.x;
        worldPos.y = corners[corner].x * rotMatrix[1][0] + corners[corner].z * rotMatrix[1][2] + particle->pos.y;
        worldPos.z = corners[corner].x * rotMatrix[2][0] + corners[corner].z * rotMatrix[2][2] + particle->pos.z;
        quadVerts[corner].ob[0] = worldPos.x - stepOrigin->x;
        quadVerts[corner].ob[1] = worldPos.y - stepOrigin->y;
        quadVerts[corner].ob[2] = worldPos.z - stepOrigin->z;
    }
    quadVerts[0].flag = 0;
    quadVerts[0].tc[1] = 0;
    quadVerts[0].tc[0] = 0;
    quadVerts[0].color = -0x80;
    quadVerts[1].flag = 0;
    quadVerts[1].tc[0] = gGlowEffectHandle->w << 6;
    quadVerts[1].tc[1] = 0;
    quadVerts[1].color = -0x80;
    quadVerts[2].flag = 0;
    quadVerts[2].tc[0] = gGlowEffectHandle->w << 6;
    quadVerts[2].tc[1] = gGlowEffectHandle->h << 6;
    quadVerts[2].color = -0x80;
    quadVerts[3].flag = 0;
    quadVerts[3].tc[0] = 0;
    quadVerts[3].tc[1] = gGlowEffectHandle->h << 6;
    quadVerts[3].color = -0x80;
    if (!(*(f32 *)0x215A90 <= particle->frame)) {
        frameIndex = (s32)particle->frame;
    } else {
        frameIndex = (s32)(particle->frame - *(f32 *)0x215A90) | 0x80000000;
    }
    if (gGlowEffectHandle != NULL) {
        allocEffectSlot(quadVerts, 0, 0, 4, 0, (u8 *)gGlowEffectHandle + frameIndex * 16);
    }
}
