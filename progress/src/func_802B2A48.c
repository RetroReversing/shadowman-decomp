
typedef struct { f32 x, y, z; } RibbonVec;
typedef struct { f32 row[3][3]; } RibbonMat;
typedef struct {
    RibbonVec *points;
    RibbonVec *angles;
} RibbonPath;
typedef struct {
    u32 count;
    char pad[0x1C];
    RibbonPath *path;
} RibbonData;
typedef struct {
    char pad0[0xC];
    RibbonData *data;
    char pad10[0x1C];
    f32 extent;
    f32 length;
    char pad34[0x20];
    RibbonVec pos;
    char pad60[0xC];
    RibbonVec rotation;
    char pad78[0x14];
    f32 angle;
} Ribbon;
typedef struct {
    char pad0[0x10];
} RibbonTexture;
typedef struct {
    s16 x, y, z, flag, s, t;
    u32 color;
} RibbonVertex;
typedef struct {
    char pad0[0x18];
    RibbonVec rotation, position;
    f32 scale;
    RibbonMat matrix;
    char pad58[0xC];
    s32 mesh, unk68, unk6C;
    u8 alpha;
    char pad71[0xF];
    s32 material;
    char pad84[0xC];
} RibbonDraw;

extern RibbonVec D_2169F0;
extern RibbonMat gBurstSpokeMatrix;
extern RibbonTexture *gGlowEffectHandle;
extern RibbonTexture D_80036B9C[];
extern s32 D_8002C844;
RibbonVertex *allocTrailVertices(s32);
void drawTexturedPolyStrip(RibbonVertex *, s32, s32, RibbonTexture *, RibbonVec *);
void initGlowVertex(RibbonVertex *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, RibbonTexture *);
void setBurstSpokeAngle(f32);
void drawEffectObject(RibbonDraw *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void makeDirectionMatrix(RibbonVec *, RibbonMat *);
f32 effectRampScale(Ribbon *, f32, f32);

static inline void transform_ribbon_vec(RibbonVec *out, RibbonVec *in, RibbonMat *mat)
{
    out->x = in->x * mat->row[0][0] + in->y * mat->row[0][1] + in->z * mat->row[0][2];
    out->y = in->x * mat->row[1][0] + in->y * mat->row[1][1] + in->z * mat->row[1][2];
    out->z = in->x * mat->row[2][0] + in->y * mat->row[2][1] + in->z * mat->row[2][2];
}

void func_802B2A48(Ribbon *ribbon)
{
    RibbonDraw draw;
    RibbonVec top, bottom, top2, bottom2, seg[2], radial, transformed;
    RibbonVertex *vertices;
    u8 red, green, blue, alpha;
    u8 redStep, greenStep, blueStep, alphaStep;
    s32 row, vertexCount, pass, count;
    RibbonData *data;
    s32 passes;
    f32 angle, phase, t, tStep, phaseStep, radialStep;

    draw.material = effectGetHandle(D_8002C844);
    if (draw.material != 0) {
        draw.position = ribbon->pos;
        draw.mesh = effectSampleTexture(0x20, 0.0f);
        draw.rotation.x = 0.0f;
        draw.rotation.y = 180.0f;
        draw.rotation.z = ribbon->angle;
        draw.unk6C = 0;
        draw.unk68 = 0;
        draw.alpha = (u32)(ribbon->length * 255.0f / ribbon->extent);
        draw.scale = effectRampScale(ribbon, 0.5f, 0.95f);
        makeDirectionMatrix(&ribbon->rotation, &draw.matrix);
        drawEffectObject(&draw, 2, 6, -1);
        draw.rotation.z = 0.0f;
        makeDirectionMatrix(&ribbon->rotation, &draw.matrix);
    }
    if (ribbon->length <= 0.0f)
        return;
    radial = D_2169F0;
    data = ribbon->data;
    gGlowEffectHandle = D_80036B9C;
    if (data->count < 3)
        return;

    passes = 2;
    count = data->count / 3;
    red = 0xA0;
    green = 0x13;
    blue = 0xFF;
    redStep = 0;
    greenStep = 0;
    blueStep = 0;
    phaseStep = 360 / passes;
    phase = ribbon->angle + ribbon->angle;
    tStep = 1.0f / count;
    alphaStep = draw.alpha / count;
    radialStep = 20 / count;
    if (count - 1 <= 0)
        return;

    for (pass = 0; pass < passes; pass++) {
        vertices = allocTrailVertices(0x190);
        if (vertices == NULL)
            return;
        alpha = draw.alpha;
        setBurstSpokeAngle(phase);
        angle = phase;
        t = 0.0f;
        radial.x = 0.0f;
        vertexCount = 0;
        for (row = 0; row < count - 1; row++, vertexCount += 4) {
            u8 r0, g0, b0, r1, g1, b1;

            radial.x += radialStep;
            if (row == 0) {
                transform_ribbon_vec(&transformed, &radial, &gBurstSpokeMatrix);
                makeDirectionMatrix(&data->path->angles[0], &draw.matrix);
                transform_ribbon_vec(&seg[0], &transformed, &draw.matrix);
                seg[0].x += data->path->points[0].x - ribbon->pos.x;
                seg[0].y += data->path->points[0].y - ribbon->pos.y;
                seg[0].z += data->path->points[0].z - ribbon->pos.z;
            } else {
                seg[0] = seg[1];
            }
            angle += 360 / count;
            setBurstSpokeAngle(angle);
            transform_ribbon_vec(&transformed, &radial, &gBurstSpokeMatrix);
            makeDirectionMatrix(&data->path->angles[row + 1], &draw.matrix);
            transform_ribbon_vec(&seg[1], &transformed, &draw.matrix);
            seg[1].x += data->path->points[row + 1].x - ribbon->pos.x;
            seg[1].y += data->path->points[row + 1].y - ribbon->pos.y;
            seg[1].z += data->path->points[row + 1].z - ribbon->pos.z;
            bottom = seg[0];
            top = bottom;
            top.y += 2.0f;
            bottom.y -= 2.0f;
            if (row == 0) {
                r0 = g0 = b0 = 0;
            } else {
                r0 = red;
                g0 = green;
                b0 = blue;
            }
r1 = red;
g1 = green;
b1 = blue;
            initGlowVertex(&vertices[vertexCount], top.x, top.y, top.z, 0, 0.0f, t, r0, g0, b0, alpha, gGlowEffectHandle + 3);
            initGlowVertex(&vertices[vertexCount + 1], bottom.x, bottom.y, bottom.z, 0, 1.0f, t, r0, g0, b0, alpha, gGlowEffectHandle + 3);
alpha -= alphaStep;
red -= redStep;
green -= greenStep;
blue -= blueStep;
            t += tStep;
            bottom2 = seg[1];
            top2 = bottom2;
            top2.y += 2.0f;
            bottom2.y -= 2.0f;
            initGlowVertex(&vertices[vertexCount + 2], bottom2.x, bottom2.y, bottom2.z, 0, 1.0f, t, r1, g1, b1, alpha, gGlowEffectHandle + 3);
            initGlowVertex(&vertices[vertexCount + 3], top2.x, top2.y, top2.z, 0, 0.0f, t, r1, g1, b1, alpha, gGlowEffectHandle + 3);
        }
        if (vertexCount > 0) {
            drawTexturedPolyStrip(vertices, vertexCount, 4, gGlowEffectHandle, &ribbon->pos);
        }
        phase += phaseStep;
    }
}
