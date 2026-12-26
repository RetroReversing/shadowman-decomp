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

/* Animates a water mesh's vertices: sets each vertex's color and fades it with height, and scrolls its texture coordinates with sine waves. */
void animateWaterVertices(Obj_CF68 *obj, f32 phase, u8 alpha)
{
    Mesh_CF68 *mesh = obj->mesh;
    Pos_CF68 *pos;
    Idx_CF68 *idx = mesh->idx;
    s32 count = mesh->count;
    Col_CF68 *col = mesh->col;
    Uv_CF68 *uv = mesh->uv;
    u32 vert;
    f32 x, y, z, dist, s, t;
    Col_CF68 *colPtr;
    s32 uvIndex, colIndex;

    pos = mesh->pos;
    phase *= 0.5f;
    for (vert = 0; vert < count; idx++, vert++) {
        x = pos[idx->pos].x;
        colIndex = idx->col;
        uvIndex = idx->uv;
        y = pos[idx->pos].y;
        z = pos[idx->pos].z;
        dist = -sqrtf(x * x + z * z);
        col[colIndex].r = 0x14;
        colPtr = &col[colIndex];
        colPtr->g = (u32) ((sinRadians((phase * 8.0f + dist) * 0.017453294f) * 0.5f + 0.5f) * 64.0f + 64.0f);
        col[colIndex].b = 0xFF;
        col[colIndex].a = alpha - (u32) (y * alpha * 0.0016750419f);
        s = x * 0.0034999999f;
        s += sinRadians((dist + phase) * 0.017453294f) * 0.75f;
        t = y * 0.0005f;
        t += -cosRadians((z * 0.5f + phase) * 0.017453294f) * 0.75f;
        uv[uvIndex].s = s * 1024.0f;
        uv[uvIndex].t = t * 1024.0f;
    }
}
