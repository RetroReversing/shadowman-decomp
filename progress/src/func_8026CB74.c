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

void func_8026CB74(ModelObj *obj, u8 alpha, f32 rot, f32 phase, f32 t)
{
    Model *model = obj->model;
    ModelVert *v = model->verts;
    u32 n = model->count;
    ModelPos *pos = model->pos;
    ModelUv *uvs = model->uvs;
    ModelColor *colors = model->colors;
    u32 i;
    f32 x, z, dist, a, b, s, u, w, ca, cb, k, m, p, q;
    u32 uv, c;

    for (i = 0; i < n; v++, i++) {
        x = pos[v->pos].x;
        z = pos[v->pos].z;
        c = v->color;
        uv = v->uv;
        dist = -sqrtf(x * x + z * z);
        colors[c].r = t * 5.0f + 250.0f;
        colors[c].g = t * 112.0f + 143.0f;
        colors[c].b = t * 255.0f;
        a = (phase + rot) * 0.017453294f;
        s = t + 0.8f;
        ca = sinRadians(a) * 0.5f;
        k = s * (ca * (1.0f - t) + 0.2f) * 0.01f;
        b = (dist + phase + rot) * 0.017453294f;
        p = x * k;
        u = p + sinRadians(b) * 0.5f;
        m = s * (-cosRadians(a) * 0.5f + 0.2f) * 0.01f;
        q = z * m;
        cb = sinRadians(b) * 0.5f;
        w = q + cb * (1.0f - t);
        uvs[uv].u = u * 1024.0f;
        uvs[uv].v = w * 1024.0f;
        if (dist > -1.0f && dist < 1.0f) {
            colors[c].a = alpha;
            colors[c].r = 0xFF;
            colors[c].g = 0xFF;
            colors[c].b = 0xFF;
        } else {
            colors[c].a = (f32) alpha - -dist * (f32) alpha * 0.01f;
        }
    }
}
