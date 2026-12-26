typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { f32 m[3][3]; Vec t; } Mtx43;
typedef struct { Vec pos; f32 range, outer, inner, intensity; f32 m[3][3]; } Spot;
typedef struct { u16 v, st, c; } Corner;
typedef struct { u8 pad0[4]; u8 r, g, b, a; } Shade;
typedef struct {
    u8 pad00[0xC];
    SVec center;
    u16 radius;
    u8 pad14[4];
    SVec *verts;
    u8 pad1C[4];
    Corner *corners;
    u8 pad24[4];
    Shade *shades;
    u8 pad2C[6];
    u16 numVerts;
    u16 num34;
    u16 numCorners;
} Model;
typedef struct { u8 pad00[0x24]; Vec pos; u8 pad30[4]; Mtx43 m; Model *model; } Instance;
u8 *allocVertexScratch(s32);
void releaseVertexScratch(void *);
void mtxRotateVec(Vec *, Vec *, Mtx43 *);
void func_8023A048(Vec *, Vec *, Mtx43 *);

void applySpotlight(Instance *obj, Spot *spot)
{
    Vec dir, pos, d;
    Model *model = obj->model;
    s32 hits = 0;
    u8 *buf = allocVertexScratch(model->numVerts);
    u8 *out = buf;
    f32 t, r, dot, slope, scale, inner, inv;
    SVec *v;
    s32 n;

    if (buf == NULL) return;
    dir.x = spot->m[0][2];
    dir.y = spot->m[1][2];
    dir.z = spot->m[2][2];
    d.x = model->center.x + obj->pos.x - spot->pos.x;
    d.y = model->center.y + obj->pos.y - spot->pos.y;
    d.z = model->center.z + obj->pos.z - spot->pos.z;
    dot = dir.x * d.x + dir.y * d.y + dir.z * d.z;
    r = model->radius + spot->range;
    r *= r;
    t = d.x * d.x + d.y * d.y + d.z * d.z;
    if (t > r) return;
    if (dot < 0.0f) {
        t = dot * dot;
        r = (f32)model->radius * (f32)model->radius;
        if (t > r) return;
    }
    r = spot->range;
    slope = (spot->outer - spot->inner) / r;
    inner = spot->inner;
    scale = spot->intensity * 255.0f;
    mtxRotateVec(&dir, &dir, &obj->m);
    inv = 1.0f / r;
    pos = spot->pos;
    func_8023A048(&pos, &pos, &obj->m);
    n = model->numVerts;
    v = model->verts;
        while (--n != -1) {
        s32 a;
        d.x = v->x - pos.x;
        d.y = v->y - pos.y;
        d.z = v->z - pos.z;
        dot = dir.x * d.x + dir.y * d.y + dir.z * d.z;
        a = 0;
        if (dot > 50.0f && dot < r) {
            f32 dist, rad;
            dist = d.x * d.x + d.y * d.y + d.z * d.z - dot * dot;
            if (dist < 0.0f) dist = 0.0f;
            rad = inner + dot * slope;
            if (dist < rad * rad) {
                t = 1.0f - sqrtf(dist) / rad;
                t *= t;
                t *= 1.0f - dot * inv;
                t *= scale;
                a = t;
                if (a) hits++;
            }
        }
        *out++ = a;
        v++;
    }
    if (hits) {
        Corner *c = model->corners;
        Shade *shades = model->shades;
        s32 k = model->numCorners;
        while (--k != -1) {
            s32 a = buf[c->v];
            if (a) {
                Shade *s = &shades[c->c];
                s32 t;
                t = s->r + a;
                if (t > 255) t = 255;
                s->r = t;
                t = s->g + a;
                if (t > 255) t = 255;
                s->g = t;
                t = s->b + a;
                if (t > 255) t = 255;
                s->b = t;
            }
            c++;
        }
        releaseVertexScratch(buf);
    }
}
