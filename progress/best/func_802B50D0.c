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

void func_802B50D0(Ribbon *ribbon)
{
    s32 degrees;
    RibbonDraw draw;
    struct {
        RibbonVec first, next, radial;
        char pad24[4];
        RibbonVec transformed;
        char pad34[0xB];
        volatile u8 red, green;
        char pad41[0xE];
        volatile u8 alphaStep;
            volatile s32 pass, count, angleOffset;
    } scratch;
    RibbonVertex *vertices, *v;
    RibbonTexture *texture;
    RibbonData *data;
    f32 texHeight, angle, phase, width, t, tStep, phaseStep, radialStep;
    f32 alphaValue, limit;
    s32 blue;
    s32 row, pointOffset, vertexCount, passes;
    s32 alpha;
    s32 alpha_entry;
    

    scratch.radial = D_2169F0;
    draw.position = ribbon->pos;
    draw.mesh = func_802968C0(0x20, 0.0f);
    draw.rotation.x = 0.0f;
    draw.rotation.y = *(f32 *)0x216ACC;
    draw.unk6C = 0;
    draw.unk68 = 0;
    draw.rotation.z = ribbon->angle;
    alphaValue = ribbon->length * *(f32 *)0x216AD0 / ribbon->extent;
    limit = *(f32 *)0x216AD4;
    if (!(limit <= alphaValue))
        alpha_entry = (s32)alphaValue;
    else
        alpha_entry = (s32)(alphaValue - limit) | 0x80000000;
    texHeight = *(f32 *)0x216AD8;
    draw.alpha = alpha_entry;
    draw.material = func_80296738(D_8002C844);
    draw.scale = func_802A65D0(ribbon, texHeight, 0.95f);
    func_802A5D00(&ribbon->rotation, &draw.matrix);
    func_8025DD7C(&draw, 2, 6, -1);
    draw.rotation.z = 0.0f;
    func_802A5D00(&ribbon->rotation, &draw.matrix);

    if (ribbon->length <= 0.0f)
        return;
    vertices = func_8021E37C(0x190);
    if (!vertices)
        return;
    data = ribbon->data;
    row = data->count;
    if (!row)
        return;
    scratch.count = row;
    if (row <= 0)
        return;

    passes = 4;
    {
        
        u8 fade;
        s32 distance;
        degrees = 360 / passes;
        fade = draw.alpha / scratch.count;
        distance = 80 / scratch.count;

        scratch.green = 0x13;
        blue = 0xFF;
        scratch.pass = 0;
        scratch.red = 0xA0;
        D_8002C1B0 = &D_80036B9C;
        phase = ribbon->angle + ribbon->angle;
        tStep = texHeight / (f32)scratch.count;
        phaseStep = (f32)degrees;
        radialStep = (f32)distance;
        do { do { scratch.alphaStep = fade; } while (0); } while (0);
    }
    width = *(f32 *)0x216ADC;
    do {
        angle = phase;
        t = 0.0f;
        alpha = draw.alpha;
        scratch.radial.x = 0.0f;
        func_80239A94(phase);
        row = 0;
        vertexCount = row;
        if (scratch.count - 1 > 0) {
            v = vertices;
            scratch.angleOffset = sizeof(RibbonVec);
            pointOffset = row;
            do {
                scratch.radial.x += radialStep;
                if (!row) {
                    transform_ribbon_vec(&scratch.transformed, &scratch.radial, &D_8002D3C0);
                    func_802A5D00(data->path->angles, &draw.matrix);
                    transform_ribbon_vec(&scratch.first, &scratch.transformed, &draw.matrix);
                    scratch.first.x += data->path->points[0].x - ribbon->pos.x;
                    scratch.first.y += data->path->points[0].y - ribbon->pos.y;
                    scratch.first.z += data->path->points[0].z - ribbon->pos.z;
                } else {
                    scratch.first = scratch.next;
                }
                angle += (f32)(360 / scratch.count);
                func_80239A94(angle);
                transform_ribbon_vec(&scratch.transformed, &scratch.radial, &D_8002D3C0);
                func_802A5D00((RibbonVec *)((char *)data->path->angles + scratch.angleOffset), &draw.matrix);
                transform_ribbon_vec(&scratch.next, &scratch.transformed, &draw.matrix);
                scratch.next.x += ((RibbonVec *)((char *)data->path->points + pointOffset))[1].x - ribbon->pos.x;
                scratch.next.y += ((RibbonVec *)((char *)data->path->points + pointOffset))[1].y - ribbon->pos.y;
                scratch.next.z += ((RibbonVec *)((char *)data->path->points + pointOffset))[1].z - ribbon->pos.z;

                v[0].x = (s32)scratch.first.x;
                v[0].y = (s32)(scratch.first.y + width);
                v[0].z = (s32)scratch.first.z;
                v[1].x = (s32)scratch.first.x;
                alpha -= scratch.alphaStep;
                v[1].y = (s32)(scratch.first.y - width);
                v[1].z = (s32)scratch.first.z;
                v[2].x = (s32)scratch.next.x;
                row++;
                vertexCount += 4;
                v[2].y = (s32)(scratch.next.y - width);
                t += tStep;
                v[2].z = (s32)scratch.next.z;
                v[3].x = (s32)scratch.next.x;
                scratch.angleOffset += sizeof(RibbonVec);
                v[3].y = (s32)(scratch.next.y + width);
                pointOffset += sizeof(RibbonVec);
                v[3].z = (s32)scratch.next.z;
                v += 4;
            } while (row < scratch.count - 1);
        }

        if (vertexCount) {
            texture = D_8002C1B0;
            vertices[0].flag = 0;
            vertices[0].s = 0;
            vertices[0].color = alpha & 0xFF;
            vertices[1].flag = 0;
            vertices[0].t = (s32)(t * texture->height) << 6;
            vertices[1].s = texture->width << 6;
            vertices[1].color = alpha & 0xFF;
            vertices[2].flag = 0;
            alpha -= scratch.alphaStep;
            vertices[1].t = (s32)(t * texture->height) << 6;
            t += tStep;
            vertices[2].s = texture->width << 6;
            degrees = ((u32)scratch.red << 24) + ((u32)scratch.green << 16) + ((blue & 0xFF) << 8) + (alpha & 0xFF);
            vertices[2].color = degrees;
            vertices[3].flag = 0;
            vertices[3].s = 0;
            vertices[2].t = (s32)(t * texture->height) << 6;
            vertices[3].color = degrees;
            vertices[3].t = (s32)(t * texture->height) << 6;
        }

        row = 4;
        if (row < vertexCount) {
            texture = D_8002C1B0;
            v = vertices + 4;
            do {
                v[0].flag = 0;
                degrees = ((u32)scratch.red << 24) + ((u32)scratch.green << 16) + ((blue & 0xFF) << 8) + (alpha & 0xFF);
                v[0].s = 0;
                v[0].color = degrees;
                v[0].t = (s32)(t * texture->height) << 6;
                v[1].flag = 0;
                v[1].s = texture->width << 6;
                v[1].t = (s32)(t * texture->height) << 6;
                v[1].color = degrees;
                v[2].flag = 0;
                t += tStep;
                v[2].s = texture->width << 6;
                v[2].color = degrees;
                v[2].t = (s32)(t * texture->height) << 6;
                v[3].flag = 0;
                v[3].s = 0;
                row += 4;
                v[3].color = degrees;
                v[3].t = (s32)(t * texture->height) << 6;
                v += 4;
                alpha -= scratch.alphaStep;
            } while (row < vertexCount);
        }
        scratch.pass++;
        func_80222D10(vertices, vertexCount, 4, D_8002C1B0, &ribbon->pos);
        phase += phaseStep;
    } while (scratch.pass < passes);
}
