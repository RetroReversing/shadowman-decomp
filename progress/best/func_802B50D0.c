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
extern RibbonMat D_8002D3C0;
extern RibbonTexture *D_8002C1B0;
extern RibbonTexture D_80036B9C;
extern s32 D_8002C844;
RibbonVertex *func_8021E37C(s32);
void func_80222D10(RibbonVertex *, s32, s32, RibbonTexture *, RibbonVec *);
void func_80239A94(f32);
void func_8025DD7C(RibbonDraw *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_802A5D00(RibbonVec *, RibbonMat *);
f32 func_802A65D0(Ribbon *, f32, f32);

static inline void transform_ribbon_vec(RibbonVec *out, RibbonVec *in, RibbonMat *mat)
{
    out->x = in->x * mat->row[0][0] + in->y * mat->row[0][1] + in->z * mat->row[0][2];
    out->y = in->x * mat->row[1][0] + in->y * mat->row[1][1] + in->z * mat->row[1][2];
    out->z = in->x * mat->row[2][0] + in->y * mat->row[2][1] + in->z * mat->row[2][2];
}

static inline void vtx_pos(RibbonVertex *p, f32 x, f32 y, f32 z)
{
    p->x = x;
    p->y = y;
    p->z = z;
}

static inline void vtx_tex(RibbonVertex *p, s32 s, s32 t, u32 color)
{
    p->flag = 0;
    p->s = s;
    p->t = t;
    p->color = color;
}

void func_802B50D0(Ribbon *ribbon)
{
  RibbonTexture *__repair_entry_texture;
    RibbonDraw draw;
    RibbonVec seg[2], radial, transformed;
    RibbonVertex *vertices, *v;
    RibbonTexture *texture;
    RibbonTexture * texture_own;
    RibbonData *data;
    f32 texHeight, angle, phase, width, t, tStep, phaseStep, radialStep, value;
    volatile u8 red, green;
    u8 blue, alpha, alphaStep;
    s32 passes;
    s32 count, pass, row, vertexCount, color, a;

    { long long phantom_wide = passes; }
    passes = 4;
    radial = D_2169F0;
    draw.position = ribbon->pos;
    draw.mesh = func_802968C0(0x20, 0.0f);
    draw.rotation.x = 0.0f;
    draw.rotation.y = *(f32 *)0x216ACC;
    draw.rotation.z = ribbon->angle;
    draw.unk6C = 0;
    draw.unk68 = 0;
    value = ribbon->length * *(f32 *)0x216AD0 / ribbon->extent;
    if (!(*(f32 *)0x216AD4 <= value))
        a = (s32)value;
    else
        a = (s32)(value - *(f32 *)0x216AD4) | 0x80000000;
    draw.alpha = a;
    texHeight = *(f32 *)0x216AD8;
    draw.material = func_80296738(D_8002C844);
    draw.scale = func_802A65D0(ribbon, texHeight, 0.95f);
    func_802A5D00(&ribbon->rotation, &draw.matrix);
    func_8025DD7C(&draw, 2, 6, -1);
    draw.rotation.z = 0.0f;
    func_802A5D00(&ribbon->rotation, &draw.matrix);

    if (ribbon->length <= 0.0f)
        return;
    vertices = func_8021E37C(0x190);
    if (vertices == NULL)
        return;
    data = ribbon->data;
    count = data->count;
    if (count <= 0)
        return;
    if (count <= 0)
        return;

    red = 0xA0;
    green = 0x13;
    blue = 0xFF;
    alphaStep = draw.alpha / count;
    phaseStep = 360 / passes;
    radialStep = 80 / count;
    D_8002C1B0 = &D_80036B9C;
    phase = ribbon->angle + ribbon->angle;
    tStep = texHeight / count;
    width = *(f32 *)0x216ADC;
    for (pass = 0; pass < passes;) {
        __repair_entry_texture = texture;
        angle = phase;
        t = 0.0f;
        radial.x = 0.0f;
        alpha = draw.alpha;
        func_80239A94(phase);
        vertexCount = 0;
        for (row = 0; row < count - 1; row++) {
            radial.x += radialStep;
            if (row == 0) {
                transform_ribbon_vec(&transformed, &radial, &D_8002D3C0);
                func_802A5D00(&data->path->angles[0], &draw.matrix);
                transform_ribbon_vec(&seg[0], &transformed, &draw.matrix);
                seg[0].x += data->path->points[0].x - ribbon->pos.x;
                seg[0].y += data->path->points[0].y - ribbon->pos.y;
                seg[0].z += data->path->points[0].z - ribbon->pos.z;
            } else {
                seg[0] = seg[1];
            }
            angle += 360 / count;
            func_80239A94(angle);
            transform_ribbon_vec(&transformed, &radial, &D_8002D3C0);
            func_802A5D00(&data->path->angles[row + 1], &draw.matrix);
            transform_ribbon_vec(&seg[1], &transformed, &draw.matrix);
            seg[1].x += data->path->points[row + 1].x - ribbon->pos.x;
            seg[1].y += data->path->points[row + 1].y - ribbon->pos.y;
            seg[1].z += data->path->points[row + 1].z - ribbon->pos.z;
            {
            RibbonVertex *q0 = &vertices[vertexCount + 0];
            q0->x = seg[0].x;
            q0->y = seg[0].y + width;
            q0->z = seg[0].z;
            {
            RibbonVertex *q1 = q0 + 1;
            q1->x = seg[0].x;
            q1->y = seg[0].y - width;
            q1->z = seg[0].z;
            {
            RibbonVertex *q2 = q0 + 2;
            q2->x = seg[1].x;
            q2->y = seg[1].y - width;
            q2->z = seg[1].z;
            {
            RibbonVertex *q3 = q0 + 3;
            q3->x = seg[1].x;
            q3->y = seg[1].y + width;
            q3->z = seg[1].z;
            }}}}
            alpha -= alphaStep;
            t += tStep;
            vertexCount += 4;
        }
        if (vertexCount != 0) {
            texture_own = D_8002C1B0;
            vertices[0].flag = 0;
            vertices[0].s = 0;
            vertices[0].t = (s32)(t * texture_own->height) << 6;
            vertices[0].color = alpha;
            vertices[1].flag = 0;
            vertices[1].s = texture_own->width << 6;
            vertices[1].t = (s32)(t * texture_own->height) << 6;
            vertices[1].color = alpha;
            alpha -= alphaStep;
            t += tStep;
            color = (red << 24) + (green << 16) + (blue << 8) + alpha;
            vertices[2].flag = 0;
            vertices[2].s = texture_own->width << 6;
            vertices[2].t = (s32)(t * texture_own->height) << 6;
            vertices[2].color = color;
            vertices[3].flag = 0;
            vertices[3].s = 0;
            vertices[3].t = (s32)(t * texture_own->height) << 6;
            vertices[3].color = color;
        }
        texture = D_8002C1B0;
        for (row = 4; row < vertexCount; row += 4) {
            color = (red << 24) + (green << 16) + (blue << 8) + alpha;
            {
            RibbonVertex *q0 = &vertices[row];
            q0->flag = 0;
            q0->s = 0;
            q0->color = color;
            q0->t = (s32)(t * __repair_entry_texture->height) << 6;
            {
            RibbonVertex *q1 = q0 + 1;
            q1->flag = 0;
            q1->s = __repair_entry_texture->width << 6;
            q1->color = color;
            q1->t = (s32)(t * __repair_entry_texture->height) << 6;
            t += tStep;
            {
            RibbonVertex *q2 = q0 + 2;
            q2->flag = 0;
            q2->s = __repair_entry_texture->width << 6;
            q2->color = color;
            q2->t = (s32)(t * __repair_entry_texture->height) << 6;
            {
            RibbonVertex *q3 = q0 + 3;
            q3->flag = 0;
            q3->s = 0;
            q3->color = color;
            q3->t = (s32)(t * __repair_entry_texture->height) << 6;
            }}}}
            alpha -= alphaStep;
        }
        pass++;
        func_80222D10(vertices, vertexCount, 4, D_8002C1B0, &ribbon->pos);
        phase += phaseStep;
    }
}
