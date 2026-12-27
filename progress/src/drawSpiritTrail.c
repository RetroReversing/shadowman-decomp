typedef struct { f32 x, y, z; } TrailVec;
typedef struct {
    TrailVec points[30];
    TrailVec velocities[30];
    TrailVec spin, angle, pos, offset;
} TrailArm;
typedef struct { TrailArm arms[10]; f32 size; } Trail;
typedef struct { s32 head; s32 unk4; Trail trails[1]; } TrailSet;
typedef struct { s16 x, y, z; s16 flag; s16 s, t; u32 color; } TrailVtx;
typedef struct {
    u8 pad0[0x4C];
    f32 scale;
    f32 lifeMax;
    f32 lifeLeft;
    f32 pointCount;
    u8 pad5C[0x17];
    s8 trailIndex;
} TrailObj;
extern TrailSet *gSpiritMeshes;
extern s32 *gGlowEffectHandle;
extern s32 D_80036B9C;
void *allocTrailVertices(s32);
s32 drawTexturedPolyStrip(void *, u32, s32, s32 *, void *);

static inline void setPos(TrailVtx *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void setRest(TrailVtx *v, u32 color)
{
    v->flag = 0;
    v->s = v->t = 0;
    v->color = color;
}

/* Draws one spirit trail: fades it with its remaining life, builds a ribbon of quads for each of its 10 arms from the stored point history, and submits them as a textured strip. */
void drawSpiritTrail(TrailObj *obj)
{
    Trail *trail;
    TrailVtx *verts;
    TrailArm *arm;
    u32 segCopy, segments, armIndex, quadIndex, vertCount;
    s32 head;
    u32 fadeColor;
    u32 alphaWord, alphaInt;
    f32 alpha, ribbonSize, step, halfWidth;
    f32 edgeAx, edgeAy, edgeAz, edgeBx, edgeBy, edgeBz;

    if (gSpiritMeshes == NULL) {
        return;
    }
    trail = &gSpiritMeshes->trails[obj->trailIndex];
    if (obj->pointCount++ >= 30.0f) {
        obj->pointCount = 30.0f;
    }
    segments = (u32) obj->pointCount - 1;
    if (segments < 2) {
        return;
    }
    if (obj->lifeMax != -1.0f) {
        if (obj->lifeLeft == 0.0f) {
            return;
        }
        alpha = obj->lifeLeft / obj->lifeMax * 255.0f;
    } else {
        alpha = 200.0f;
    }
    gGlowEffectHandle = &D_80036B9C;
    alphaInt = alpha;
    alphaWord = alphaInt;
    fadeColor = ((u8 *) &alphaWord)[3] + 0x6415DA00;
    ribbonSize = (trail->size + 6.0f) * obj->scale * 0.01f;
    step = ribbonSize / (segments + 1);
    for (armIndex = 0, arm = trail->arms; armIndex < 10; armIndex++, arm++) {
        verts = allocTrailVertices(segments * 4);
        if (verts == NULL) {
            return;
        }
        halfWidth = ribbonSize;
        head = gSpiritMeshes->head;
        quadIndex = 0;
        vertCount = 0;
        edgeBx = arm->points[head].x;
        edgeBy = arm->points[head].y;
        edgeBz = arm->points[head].z;
        edgeAx = edgeBx;
        edgeAy = edgeBy;
        edgeAz = edgeBz;
        if (segments != 0) {
 segCopy = segments;
 do {
            setPos(&verts[vertCount], edgeBx, edgeBy, edgeBz);
            setPos(&verts[vertCount + 1], edgeAx, edgeAy, edgeAz);
            head++;
            if (head == 30) {
                head = 0;
            }
            halfWidth -= step;
            edgeBx = arm->points[head].x;
            edgeBy = arm->points[head].y;
            edgeBz = arm->points[head].z;
            edgeAx = edgeBx;
            edgeAy = edgeBy;
            edgeAz = edgeBz;
            edgeBx += halfWidth;
            edgeBy += halfWidth;
            edgeBz += halfWidth;
            edgeAx -= halfWidth;
            edgeAy -= halfWidth;
            edgeAz -= halfWidth;
            setPos(&verts[vertCount + 2], edgeAx, edgeAy, edgeAz);
            setPos(&verts[vertCount + 3], edgeBx, edgeBy, edgeBz);
            setRest(&verts[vertCount], fadeColor);
            setRest(&verts[vertCount + 1], fadeColor);
            setRest(&verts[vertCount + 2], fadeColor);
            setRest(&verts[vertCount + 3], fadeColor);
 quadIndex++; vertCount += 4;
 } while (quadIndex < segCopy);
 }
        drawTexturedPolyStrip(verts, vertCount, 4, gGlowEffectHandle, obj);
    }
}
