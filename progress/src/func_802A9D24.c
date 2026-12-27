typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y, z, w; } Vec4f;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct { s32 count; u8 pad4[0x1C]; Vec3f **points; } Trail;
typedef struct { u8 pad0[0x30]; s32 image; u8 width; u8 height; } Texture;
typedef struct {
    u8 pad0[0xC];
    Trail *trail;
    u8 pad10[0x1C];
    f32 lifeMax;
    f32 life;
    u8 pad34[0x20];
    Vec3f origin;
    u8 pad60[0xC];
    u8 rotation[0x1C];
    f32 height;
} Effect;
typedef struct {
    u8 pad00[0x18];
    Vec3f offset;
    Vec3f origin;
    f32 scale;
    u8 transform[0x30];
    s32 texture;
    s32 zero68;
    s32 zero6C;
    u8 alpha;
    u8 pad71[0xF];
    s32 displayList;
    u8 pad84[8];
} Draw;
void *allocTrailVertices(s32);
s32 drawTexturedPolyStrip(void *, u32, s32, void *, void *);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void makeDirectionMatrix(void *, void *);
f32 effectRampScale(void *, f32, f32);
extern Texture *gGlowEffectHandle;
extern s32 D_8002C7A4;

void func_802A9D24(Effect *arg0) {
    Draw draw;
    Vec4f p0;
    Vec4f p1;
    Vtx *verts;
    Vtx *v;
    Vtx *q;
    Trail *trail;
    s32 n;
    u32 i;
    u32 count;
    u8 alpha;
    u8 r, g, b;
    u8 dr, dg, db;
    u8 r0, g0, r1, g1, b1;
    f32 t;
    f32 dt;

    draw.displayList = effectGetHandle(D_8002C7A4);
    if (draw.displayList == 0) {
        return;
    }
    verts = allocTrailVertices(0x258);
    if (verts == NULL) {
        return;
    }
    draw.origin = arg0->origin;
    draw.texture = effectSampleTexture(0x16, 0.0f);
    draw.offset.z = 0.0f;
    draw.offset.x = 0.0f;
    draw.offset.y = arg0->height;
    draw.zero6C = 0;
    draw.zero68 = 0;
    draw.alpha = 0xFF;
    draw.scale = effectRampScale(arg0, 1.0f, 0.95f);
    makeDirectionMatrix(arg0->rotation, draw.transform);
    alpha = arg0->life / arg0->lifeMax * 230.0f;
    if (alpha != 0) {
        setEntryFillValue(alpha, alpha, alpha, alpha);
        drawEffectObject(&draw, 6, 0x46, -1);
    }
    gGlowEffectHandle = (Texture *)effectGetHandle(0xC);
    if (gGlowEffectHandle == NULL) {
        return;
    }
    trail = arg0->trail;
    if (trail == NULL) {
        return;
    }
    n = trail->count - 1;
    if (n <= 0) {
        return;
    }
    p0.x = trail->points[0][0].x - arg0->origin.x;
    p0.y = trail->points[0][0].y - arg0->origin.y;
    p0.z = trail->points[0][0].z - arg0->origin.z;
    p1.x = trail->points[1][0].x - arg0->origin.x;
    p1.y = trail->points[1][0].y - arg0->origin.y;
    p1.z = trail->points[1][0].z - arg0->origin.z;
    count = 0;
    for (i = 0; i < n; i++, count += 4) {
        verts[count].x = p0.x;
        verts[count].y = p0.y;
        verts[count].z = p0.z;
        verts[count + 1].x = p1.x;
        verts[count + 1].y = p1.y;
        verts[count + 1].z = p1.z;
        p0.x = trail->points[0][i + 1].x - arg0->origin.x;
        p0.y = trail->points[0][i + 1].y - arg0->origin.y;
        p0.z = trail->points[0][i + 1].z - arg0->origin.z;
        p1.x = trail->points[1][i + 1].x - arg0->origin.x;
        p1.y = trail->points[1][i + 1].y - arg0->origin.y;
        p1.z = trail->points[1][i + 1].z - arg0->origin.z;
        verts[count + 2].x = p1.x;
        verts[count + 2].y = p1.y;
        verts[count + 2].z = p1.z;
        verts[count + 3].x = p0.x;
        verts[count + 3].y = p0.y;
        verts[count + 3].z = p0.z;
    }
    t = 0.0f;
    dt = 0.2f;
    r = arg0->life / arg0->lifeMax * 78.5f;
    g = arg0->life / arg0->lifeMax * 127.5f;
    b = arg0->life / arg0->lifeMax * 180.0f;
    dr = r / n;
    dg = g / n;
    db = b / n;
    g0 = 0;
    r0 = 0;
    r1 = r;
    g1 = g;
    b1 = b;
    for (i = 0; i < count; i += 4) {
        if (i == 1) {
            r0 = r;
            g0 = g;
            b1 = b;
        }
        verts[i].flag = 0;
        verts[i].s = 0;
        verts[i].t = (s32)(t * gGlowEffectHandle->height) << 6;
        verts[i].r = 0;
        verts[i].g = r0;
        verts[i].b = g0;
        verts[i].a = b1;
        verts[i + 1].flag = 0;
        verts[i + 1].s = gGlowEffectHandle->width << 6;
        verts[i + 1].t = (s32)(t * gGlowEffectHandle->height) << 6;
        verts[i + 1].r = 0;
        verts[i + 1].g = r0;
        verts[i + 1].b = g0;
        verts[i + 1].a = b1;
        t += dt;
        if (i == trail->count - 2) {
            g1 = 0;
            r1 = 0;
            b1 = 0;
        }
        verts[i + 2].flag = 0;
        verts[i + 2].s = gGlowEffectHandle->width << 6;
        verts[i + 2].t = (s32)(t * gGlowEffectHandle->height) << 6;
        verts[i + 2].r = 0;
        verts[i + 2].g = r1;
        verts[i + 2].b = g1;
        verts[i + 2].a = b1;
        verts[i + 3].flag = 0;
        verts[i + 3].s = 0;
        verts[i + 3].t = (s32)(t * gGlowEffectHandle->height) << 6;
        verts[i + 3].r = 0;
        verts[i + 3].g = r1;
        verts[i + 3].b = g1;
        verts[i + 3].a = b1;
        r -= dr;
        g -= dg;
        b -= db;
    }
    drawTexturedPolyStrip(verts, count, 4, &gGlowEffectHandle->image, &arg0->origin);
}
