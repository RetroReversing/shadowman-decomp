typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u32 color; } Vtx;
typedef struct { s32 pad; u32 count; Vec3f points[10]; } Trail;
typedef struct { s32 image; u8 width; u8 height; } Texture;
typedef struct {
    Vec3f pos;
    Vec3f target;
    Vec3f vel;
    u8 pad24[0x20];
    Trail *trail;
    u8 pad48[8];
    f32 unk50;
    f32 life;
} Spark;
typedef struct { u8 pad0[0x14]; f32 dt; } GameState;
void *allocTrailVertices(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, Texture *);
s32 drawTexturedPolyStrip(void *, u32, s32, void *, void *);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
f32 vec3Normalize(Vec3f *);
s32 effectGetHandle(s32);
void emitSparkParticle(Vec3f *, Vec3f *);
extern Texture *gGlowEffectHandle;
extern Vec3f *stepHeightState;
extern GameState pendingLevel;

void func_80298AF4(Spark *arg0) {
    Vec3f delta;
    Vec3f pos;
    Vec3f vel;
    Vec3f p0;
    Vec3f p1;
    Trail *trail = arg0->trail;
    Vtx *verts;
    s32 count;
    s32 i;
    Texture *tex;

    delta.x = arg0->target.x - arg0->pos.x;
    delta.y = arg0->target.y - arg0->pos.y;
    delta.z = arg0->target.z - arg0->pos.z;
    if (sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) >= 8.0f) {
        vec3Normalize(&delta);
        arg0->vel.x = delta.x * 8.0f;
        arg0->vel.y = delta.y * 8.0f;
        arg0->vel.z = delta.z * 8.0f;
    } else {
        arg0->life = arg0->unk50 = 0.0f;
        arg0->vel.x = arg0->target.x - arg0->pos.x;
        arg0->vel.y = arg0->target.y - arg0->pos.y;
        arg0->vel.z = arg0->target.z - arg0->pos.z;
    }
    arg0->pos.x += arg0->vel.x * pendingLevel.dt;
    arg0->pos.y += arg0->vel.y * pendingLevel.dt;
    arg0->pos.z += arg0->vel.z * pendingLevel.dt;
    for (i = 2; i != 0; i--) {
        vel.x = arg0->vel.x * randomFloatUpTo(2.0f) * -0.25f;
        vel.y = arg0->vel.y * randomFloatUpTo(2.0f) * -0.25f;
        vel.z = arg0->vel.z * randomFloatUpTo(2.0f) * -0.25f;
        pos.x = arg0->pos.x + randomFloatRange(3.0f);
        pos.y = arg0->pos.y + randomFloatRange(3.0f);
        pos.z = arg0->pos.z + randomFloatRange(3.0f);
        emitSparkParticle(&pos, &vel);
    }
    arg0->life -= pendingLevel.dt;
    if (arg0->life <= 0.0f) {
        arg0->life = 0.0f;
    }
    tex = (Texture *)effectGetHandle(0x17);
    gGlowEffectHandle = tex;
    if (tex != NULL) {
        spriteAddBillboard(arg0->pos.x, arg0->pos.y, arg0->pos.z, 2.0f, 2.0f, 8.0f, 0xFF, 0xFF, 0xFF, 0xFF, tex);
    }
    if (trail != NULL) {
        trail->count++;
        if (trail->count >= 10) {
            trail->count = 10;
        }
        for (i = trail->count - 1; i > 0; i--) {
            trail->points[i].x = trail->points[i - 1].x + randomFloatRange(8.0f);
            trail->points[i].y = trail->points[i - 1].y + randomFloatRange(8.0f);
            trail->points[i].z = trail->points[i - 1].z + randomFloatRange(8.0f);
        }
        trail->points[0] = arg0->pos;
        if (trail->count >= 2) {
            gGlowEffectHandle = (Texture *)effectGetHandle(0x18);
            if (gGlowEffectHandle != NULL) {
                verts = allocTrailVertices((trail->count - 1) * 4);
                if (verts != NULL) {
                    p0 = p1 = trail->points[0];
                    p0.x += 20.0f;
                    p0.y += 20.0f;
                    p0.z += 20.0f;
                    p1.x -= 20.0f;
                    p1.y -= 20.0f;
                    p1.z -= 20.0f;
                    count = 0;
                    for (i = 1; i < trail->count; i++, count += 4) {
                        verts[count].x = p0.x - stepHeightState->x;
                        verts[count].y = p0.y - stepHeightState->y;
                        verts[count].z = p0.z - stepHeightState->z;
                        verts[count + 1].x = p1.x - stepHeightState->x;
                        verts[count + 1].y = p1.y - stepHeightState->y;
                        verts[count + 1].z = p1.z - stepHeightState->z;
                        p0 = p1 = trail->points[i];
                        p0.x += 20.0f;
                        p0.y += 20.0f;
                        p0.z += 20.0f;
                        p1.x -= 20.0f;
                        p1.y -= 20.0f;
                        p1.z -= 20.0f;
                        verts[count + 2].x = p1.x - stepHeightState->x;
                        verts[count + 2].y = p1.y - stepHeightState->y;
                        verts[count + 2].z = p1.z - stepHeightState->z;
                        verts[count + 3].x = p0.x - stepHeightState->x;
                        verts[count + 3].y = p0.y - stepHeightState->y;
                        verts[count + 3].z = p0.z - stepHeightState->z;
                    }
                    for (i = 0; i < count; i += 4) {
                        verts[i].flag = 0;
                        verts[i].s = 0;
                        verts[i].t = 0;
                        verts[i].color = 0xE39693FF;
                        verts[i + 1].flag = 0;
                        verts[i + 1].s = (s32)(f32)gGlowEffectHandle->width << 6;
                        verts[i + 1].t = 0;
                        verts[i + 1].color = 0xE39693FF;
                        verts[i + 2].flag = 0;
                        verts[i + 2].s = (s32)(f32)gGlowEffectHandle->width << 6;
                        verts[i + 2].t = (s32)(f32)gGlowEffectHandle->height << 6;
                        verts[i + 2].color = 0xE39693FF;
                        verts[i + 3].flag = 0;
                        verts[i + 3].s = 0;
                        verts[i + 3].t = (s32)(f32)gGlowEffectHandle->height << 6;
                        verts[i + 3].color = 0xE39693FF;
                    }
                    drawTexturedPolyStrip(verts, count, 4, gGlowEffectHandle, NULL);
                }
            }
        }
    }
}
