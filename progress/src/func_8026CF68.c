typedef struct { s16 x, y, z; } Pos_CF68;
typedef struct { u16 pos, uv, col; } Idx_CF68;
typedef struct { s16 s, t; } Uv_CF68;
typedef struct { u8 pad0[4]; u8 r, g, b, a; } Col_CF68;
typedef struct {
    u8 pad0[0x18];
    Pos_CF68 *pos;
    u8 pad1C[4];
    Idx_CF68 *idx;
    Uv_CF68 *uv;
    Col_CF68 *col;
    u8 pad2C[0xA];
    u16 count;
} Mesh_CF68;
typedef struct { u8 pad0[0x64]; Mesh_CF68 *mesh; } Obj_CF68;
f32 cosRadians(f32);
f32 sinRadians(f32);
f32 sqrtf(f32);

void func_8026CF68(Obj_CF68 *obj, f32 angle, u8 alpha)
{
    Mesh_CF68 *mesh = obj->mesh;
    Pos_CF68 *pos;
    Idx_CF68 *idx = mesh->idx;
    s32 count = mesh->count;
    Col_CF68 *col = mesh->col;
    Uv_CF68 *uv = mesh->uv;
    u32 i;
    f32 x, y, z, d, s, t;
    Col_CF68 *c;
    s32 ui, ci;

    pos = mesh->pos;
    angle *= 0.5f;
    for (i = 0; i < count; idx++, i++) {
        x = pos[idx->pos].x;
        ci = idx->col;
        ui = idx->uv;
        y = pos[idx->pos].y;
        z = pos[idx->pos].z;
        d = -sqrtf(x * x + z * z);
        col[ci].r = 0x14;
        c = &col[ci];
        c->g = (u32) ((sinRadians((angle * 8.0f + d) * 0.017453294f) * 0.5f + 0.5f) * 64.0f + 64.0f);
        col[ci].b = 0xFF;
        col[ci].a = alpha - (u32) (y * alpha * 0.0016750419f);
        s = x * 0.0034999999f;
        s += sinRadians((d + angle) * 0.017453294f) * 0.75f;
        t = y * 0.0005f;
        t += -cosRadians((z * 0.5f + angle) * 0.017453294f) * 0.75f;
        uv[ui].s = s * 1024.0f;
        uv[ui].t = t * 1024.0f;
    }
}
