
typedef struct { f32 x, y, z; } RibbonVec;
typedef struct { f32 row[3][3]; } RibbonMat;
typedef struct {
    RibbonVec *points;
    RibbonVec *angles;
} RibbonPath;
typedef struct {
    s32 count;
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
    char pad0[0x34];
    u8 width, height;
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
extern RibbonTexture D_80036B9C;
extern s32 D_8002C844;
RibbonVertex *allocTrailVertices(s32);
void drawTexturedPolyStrip(RibbonVertex *, s32, s32, RibbonTexture *, RibbonVec *);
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

void func_802B50D0(Ribbon *ribbon)
{
    RibbonDraw draw;
    RibbonVec seg[2], radial, transformed;
    RibbonVertex *vertices, *v;
    RibbonData *data;
    f32 texHeight, angle, phase, t, tStep, phaseStep, radialStep;
    u8 red, green, blue, alpha;
    u8 redStep, greenStep, blueStep, alphaStep;
    s32 passes;
    s32 pass, count, row, vertexCount, color;

    passes = 4;
    radial = D_2169F0;
    draw.position = ribbon->pos;
    draw.mesh = effectSampleTexture(0x20, 0.0f);
    draw.rotation.x = 0.0f;
    draw.rotation.y = 180.0f;
    draw.rotation.z = ribbon->angle;
    draw.unk6C = 0;
    draw.unk68 = 0;
    draw.alpha = (u32)(ribbon->length * 255.0f / ribbon->extent);
    texHeight = 1.0f;
    draw.material = effectGetHandle(D_8002C844);
    draw.scale = effectRampScale(ribbon, texHeight, 0.95f);
    makeDirectionMatrix(&ribbon->rotation, &draw.matrix);
    drawEffectObject(&draw, 2, 6, -1);
    draw.rotation.z = 0.0f;
    makeDirectionMatrix(&ribbon->rotation, &draw.matrix);

    if (ribbon->length <= 0.0f)
        return;
    vertices = allocTrailVertices(0x190);
    if (vertices == NULL)
        return;
    data = ribbon->data;
    if (data->count == 0)
        return;
    count = data->count;
    if (count <= 0)
        return;

    red = 0xA0;
    green = 0x13;
    blue = 0xFF;
    redStep = 0;
    greenStep = 0;
    blueStep = 0;
    phaseStep = 360 / passes;
    gGlowEffectHandle = &D_80036B9C;
    phase = ribbon->angle + ribbon->angle;
    tStep = texHeight / count;
    alphaStep = draw.alpha / count;
    radialStep = 80 / count;

    for (pass = 0; pass < passes;) {
        angle = phase;
        t = 0.0f;
        radial.x = 0.0f;
        alpha = draw.alpha;
        setBurstSpokeAngle(phase);
        vertexCount = 0;
        for (row = 0; row < count - 1; row++, vertexCount += 4) {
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
            {
            RibbonVertex *q0 = &vertices[vertexCount + 0];
            q0->x = seg[0].x;
            q0->y = seg[0].y + 2.0f;
            q0->z = seg[0].z;
            {
            RibbonVertex *q1 = q0 + 1;
            q1->x = seg[0].x;
            q1->y = seg[0].y - 2.0f;
            q1->z = seg[0].z;
            {
            RibbonVertex *q2 = q0 + 2;
            q2->x = seg[1].x;
            q2->y = seg[1].y - 2.0f;
            q2->z = seg[1].z;
            {
            RibbonVertex *q3 = q0 + 3;
            q3->x = seg[1].x;
            q3->y = seg[1].y + 2.0f;
            q3->z = seg[1].z;
            }}}}
            alpha -= alphaStep;
red -= redStep;
 green -= greenStep;
 blue -= blueStep;
t += tStep;

            
            
        }
        if (vertexCount != 0) {
            vertices[0].flag = 0;
            vertices[0].s = 0;
            vertices[0].t = (s32)(t * gGlowEffectHandle->height) << 6;
            vertices[0].color = alpha;
            vertices[1].flag = 0;
            vertices[1].s = gGlowEffectHandle->width << 6;
            vertices[1].t = (s32)(t * gGlowEffectHandle->height) << 6;
            vertices[1].color = alpha;
            alpha -= alphaStep;
            t += tStep;
{ u32 c2 = (red << 24) + (green << 16) + (blue << 8) + alpha;
            vertices[2].flag = 0;
            vertices[2].s = gGlowEffectHandle->width << 6;
            vertices[2].t = (s32)(t * gGlowEffectHandle->height) << 6;
            vertices[2].color = c2;
            vertices[3].flag = 0;
            vertices[3].s = 0;
            vertices[3].t = (s32)(t * gGlowEffectHandle->height) << 6;
            vertices[3].color = c2;}
        }
        for (row = 4; row < vertexCount; row += 4) {
            red -= redStep;
 green -= greenStep;
 blue -= blueStep;
color = (red << 24) + (green << 16) + (blue << 8);
 color += alpha;
            {
            RibbonVertex *q0 = &vertices[row];
            q0->flag = 0;
            q0->s = 0;
            q0->t = (s32)(t * gGlowEffectHandle->height) << 6;
            q0->color = color;
            {
            RibbonVertex *q1 = q0 + 1;
            q1->flag = 0;
            q1->s = gGlowEffectHandle->width << 6;
            q1->t = (s32)(t * gGlowEffectHandle->height) << 6;
            q1->color = color;
            t += tStep;
            {
            RibbonVertex *q2 = q0 + 2;
            q2->flag = 0;
            q2->s = gGlowEffectHandle->width << 6;
            q2->t = (s32)(t * gGlowEffectHandle->height) << 6;
            q2->color = color;
            {
            RibbonVertex *q3 = q0 + 3;
            q3->flag = 0;
            q3->s = 0;
            q3->t = (s32)(t * gGlowEffectHandle->height) << 6;
            q3->color = color;
            }}}}
            alpha -= alphaStep;
        }
        pass++;
        drawTexturedPolyStrip(vertices, vertexCount, 4, gGlowEffectHandle, &ribbon->pos);
        phase += phaseStep;
    }
}

