typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct { s32 head; u32 count; Vec3f points[15]; } Trail;
typedef struct { s32 image; u8 width; u8 height; } Texture;
typedef struct {
    Vec3f pos;
    Vec3f target;
    Vec3f vel;
    u8 pad24[0x20];
    Trail *trail;
    u8 pad48[8];
    f32 lifeMax;
    f32 life;
    u8 pad58[0x14];
    s32 bone;
} Spark;
typedef struct { u8 pad0[0x14]; f32 dt; } GameState;
void *allocTrailVertices(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, Texture *);
s32 drawTexturedPolyStrip(void *, u32, s32, void *, void *);
void transformPointByMatrix(void *, s32, Vec3f *, Vec3f *);
s32 effectGetHandle(s32);
extern Texture *gGlowEffectHandle;
extern Vec3f splashVelocity;
extern Texture D_80036B9C;
extern u8 animSlotIndices[];
extern GameState pendingLevel;

void func_802A2E54(Spark *arg0) {
    Vec3f pos;
    Vec3f unused;
    Vec3f p0;
    Vec3f p1;
    Trail *trail;
    Texture *tex;
    Vtx *verts;
    s32 count;
    s32 head;
    u32 i;
    u32 alpha0;
    u32 alpha1;
    f32 size;
    f32 sizeStep;
    f32 alpha;
    f32 life;
    f32 alphaStep;

    transformPointByMatrix(animSlotIndices, arg0->bone, &splashVelocity, &pos);
    arg0->vel.x += (pos.x - arg0->pos.x) * 0.012f * pendingLevel.dt;
    arg0->vel.y += (pos.y - arg0->pos.y) * 0.012f * pendingLevel.dt;
    arg0->vel.z += (pos.z - arg0->pos.z) * 0.012f * pendingLevel.dt;
    arg0->pos.x += arg0->vel.x * pendingLevel.dt;
    arg0->pos.y += arg0->vel.y * pendingLevel.dt;
    arg0->pos.z += arg0->vel.z * pendingLevel.dt;
    arg0->life -= pendingLevel.dt;
    if (arg0->life <= 0.0f) {
        arg0->life = 0.0f;
    }
    arg0->vel.x *= 0.85f / pendingLevel.dt;
    arg0->vel.y *= 0.85f / pendingLevel.dt;
    arg0->vel.z *= 0.85f / pendingLevel.dt;
    tex = (Texture *)effectGetHandle(0x17);
    gGlowEffectHandle = tex;
    if (tex != NULL) {
        spriteAddBillboard(arg0->pos.x, arg0->pos.y, arg0->pos.z, 2.0f, 2.0f, 8.0f, 0xFF, 0xFF, 0xFF, 0xFF, tex);
    }
    gGlowEffectHandle = &D_80036B9C;
    trail = arg0->trail;
    if (trail != NULL) {
        if (trail->head-- == 0) {
            trail->head = 14;
        }
        trail->points[trail->head] = arg0->pos;
        trail->count++;
        if (trail->count >= 16) {
            trail->count = 15;
        }
        if (trail->count >= 2) {
            gGlowEffectHandle = (Texture *)effectGetHandle(0x18);
            if (gGlowEffectHandle != NULL) {
                verts = allocTrailVertices(trail->count * 4);
                if (verts != NULL) {
                    size = 6.0f;
                    sizeStep = 6.0f / trail->count * 2.0f;
                    life = arg0->life * 255.0f;
                    if (arg0->lifeMax != 0.0f) {
                        alpha0 = life / arg0->lifeMax;
                    } else {
                        alpha0 = life;
                    }
                    alphaStep = alpha0 / trail->count;
                    alpha = alpha0;
                    head = trail->head;
                    p0.x = p1.x = trail->points[head].x - arg0->pos.x;
                    p0.y = p1.y = trail->points[head].y - arg0->pos.y;
                    p0.z = p1.z = trail->points[head].z - arg0->pos.z;
                    p0.x += size;
                    p0.y += size;
                    p0.z += size;
                    p1.x -= size;
                    p1.y -= size;
                    p1.z -= size;
                    count = 0;
for (i = 0; i < trail->count - 1; i++, count += 4) {
                        verts[count].x = p0.x;
                        verts[count].y = p0.y;
                        verts[count].z = p0.z;
                        verts[count + 1].x = p1.x;
                        verts[count + 1].y = p1.y;
                        verts[count + 1].z = p1.z;
                        head++;
                        if (head == 15) {
                            head = 0;
                        }
                        size += sizeStep;
                        p0.x = p1.x = trail->points[head].x - arg0->pos.x;
                        p0.y = p1.y = trail->points[head].y - arg0->pos.y;
                        p0.z = p1.z = trail->points[head].z - arg0->pos.z;
                        p0.x += size;
                        p0.y += size;
                        p0.z += size;
                        p1.x -= size;
                        p1.y -= size;
                        p1.z -= size;
                        verts[count + 2].x = p1.x;
                        verts[count + 2].y = p1.y;
                        verts[count + 2].z = p1.z;
                        verts[count + 3].x = p0.x;
                        verts[count + 3].y = p0.y;
                        verts[count + 3].z = p0.z;
                    }
                    alpha0 = 0;
                    alpha1 = 255;
                    for (i = 0, count = 0; i < trail->count - 1; i++, count += 4) {
                        verts[count].flag = 0;
                        verts[count].t = 0;
                        verts[count].s = 0;
                        verts[count].r = 0xE3;
                        verts[count].g = 0x96;
                        verts[count].b = 0x93;
                        verts[count].a = alpha0;
                        verts[count + 1].flag = 0;
                        verts[count + 1].s = gGlowEffectHandle->width << 6;
                        verts[count + 1].t = 0;
                        verts[count + 1].r = 0xE3;
                        verts[count + 1].g = 0x96;
                        verts[count + 1].b = 0x93;
                        verts[count + 1].a = alpha0;
                        verts[count + 2].flag = 0;
                        verts[count + 2].s = gGlowEffectHandle->width << 6;
                        verts[count + 2].t = gGlowEffectHandle->height << 6;
                        verts[count + 2].r = 0xE3;
                        verts[count + 2].g = 0x96;
                        verts[count + 2].b = 0x93;
                        verts[count + 2].a = alpha1;
                        verts[count + 3].flag = 0;
                        verts[count + 3].s = 0;
                        verts[count + 3].t = gGlowEffectHandle->height << 6;
                        verts[count + 3].r = 0xE3;
                        verts[count + 3].g = 0x96;
                        verts[count + 3].b = 0x93;
                        verts[count + 3].a = alpha1;
                        alpha0 = alpha;
                        alpha -= alphaStep;
                        alpha1 = alpha;
                    }
                    drawTexturedPolyStrip(verts, count, 4, gGlowEffectHandle, &arg0->pos);
                }
            }
        }
    }
}
