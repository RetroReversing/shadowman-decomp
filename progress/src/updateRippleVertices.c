typedef struct { u16 pos, uv, color; } ModelVert;
typedef struct { s16 x, y, z; } ModelPos;
typedef struct { s16 u, v; } ModelUv;
typedef struct { u8 pad0[4]; u8 r, g, b, a; } ModelColor;
typedef struct {
    u8 pad0[0x18];
    ModelPos *pos;
    u8 pad1C[4];
    ModelVert *verts;
    ModelUv *uvs;
    ModelColor *colors;
    u8 pad2C[0xA];
    u16 count;
} Model;
typedef struct { u8 pad0[0x64]; Model *model; } ModelObj;
f32 cosRadians(f32);
f32 sinRadians(f32);

/* Animates a ripple model: each vertex's UVs are scrolled by a sine wave, and its color and
 * alpha fade as `t` runs from 0 to 1. Vertices closer than one unit to the ripple centre are
 * drawn fully lit. */
void updateRippleVertices(ModelObj *obj, u8 baseAlpha, f32 angleDeg, f32 phaseDeg, f32 t)
{
    Model *model = obj->model;
    ModelVert *vert = model->verts;
    u32 vertCount = model->count;
    ModelPos *pos = model->pos;
    ModelUv *uvs = model->uvs;
    ModelColor *colors = model->colors;
    u32 i;
    f32 x, z, dist, a, b, s, u, w, ca, cb, k, m, p, q;
    u32 uvIdx, colorIdx;

    for (i = 0; i < vertCount; vert++, i++) {
        x = pos[vert->pos].x;
        z = pos[vert->pos].z;
        colorIdx = vert->color;
        uvIdx = vert->uv;
        dist = -sqrtf(x * x + z * z);
        colors[colorIdx].r = t * 5.0f + 250.0f;
        colors[colorIdx].g = t * 112.0f + 143.0f;
        colors[colorIdx].b = t * 255.0f;
        a = (phaseDeg + angleDeg) * 0.017453294f;
        s = t + 0.8f;
        ca = sinRadians(a) * 0.5f;
        k = s * (ca * (1.0f - t) + 0.2f) * 0.01f;
        b = (dist + phaseDeg + angleDeg) * 0.017453294f;
        p = x * k;
        u = p + sinRadians(b) * 0.5f;
        m = s * (-cosRadians(a) * 0.5f + 0.2f) * 0.01f;
        q = z * m;
        cb = sinRadians(b) * 0.5f;
        w = q + cb * (1.0f - t);
        uvs[uvIdx].u = u * 1024.0f;
        uvs[uvIdx].v = w * 1024.0f;
        if (dist > -1.0f && dist < 1.0f) {
            colors[colorIdx].a = baseAlpha;
            colors[colorIdx].r = 0xFF;
            colors[colorIdx].g = 0xFF;
            colors[colorIdx].b = 0xFF;
        } else {
            colors[colorIdx].a = (f32) baseAlpha - -dist * (f32) baseAlpha * 0.01f;
        }
    }
}
