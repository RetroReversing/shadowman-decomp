typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_8022E848;
typedef struct 
{
  f32 m[3][3];
  f32 t[3];
} Mtx_8022E848;
typedef struct 
{
  u8 pad0[0x3C];
  Mtx_8022E848 mtx;
  u8 pad6C[0x98];
  f32 scaleY;
} Cam_8022E848;
u8 *allocTrailVertices(s32);
void allocEffectSlot(u8 *, s32, u8 *, u8, u8, u8 *);
void initGlowVertex(void *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, u8 *);
extern u8 *gGlowEffectHandle;
extern u8 D_80058E68[];
extern Cam_8022E848 *stepHeightState;

/* Draws a glow quad stretched between two points (from, to): both ends are moved
 * into the view space of stepHeightState, then four vertices are built across the
 * segment, `halfWidth` either side, and drawn with the glow texture at texIndex. */
s32 drawTrailSegment(Vec_8022E848 *from, Vec_8022E848 *to, f32 halfWidth, s32 texIndex, u8 alpha, s32 arg5, s32 arg6, u8 *color) {
    u8 *verts;
    Mtx_8022E848 *mtx;
    f32 x, y, z;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 inv;

    verts = allocTrailVertices(4);
    if (verts == NULL) {
        return;
    }
    mtx = &stepHeightState->mtx;
    x = from->x;
    y = from->y;
    z = from->z;
    x0 = x * mtx->m[0][0] + y * mtx->m[0][1] + z * mtx->m[0][2] + mtx->t[0];
    y0 = x * mtx->m[1][0] + y * mtx->m[1][1] + z * mtx->m[1][2] + mtx->t[1];
    z0 = x * mtx->m[2][0] + y * mtx->m[2][1] + z * mtx->m[2][2] + mtx->t[2];
    y0 *= stepHeightState->scaleY;
    x = to->x;
    y = to->y;
    z = to->z;
    x1 = x * mtx->m[0][0] + y * mtx->m[0][1] + z * mtx->m[0][2] + mtx->t[0];
    y1 = x * mtx->m[1][0] + y * mtx->m[1][1] + z * mtx->m[1][2] + mtx->t[1];
    z1 = x * mtx->m[2][0] + y * mtx->m[2][1] + z * mtx->m[2][2] + mtx->t[2];
    y1 *= stepHeightState->scaleY;
    x = x1 - x0;
    y = y1 - y0;
    if (x == 0.0f || y == 0.0f) {
        return;
    }
    inv = 1.0f / sqrtf(x * x + y * y);
    x *= inv;
    y *= inv;
    x *= halfWidth;
    y *= halfWidth;
    initGlowVertex(verts, x1 - y, y1 + x, z1, 0, 1.0f, 0.0f, color[0], color[1], color[2], alpha, gGlowEffectHandle + texIndex * 0x10);
    initGlowVertex(verts + 0x10, x0 - y, y0 + x, z0, 0, 1.0f, 1.0f, color[0], color[1], color[2], alpha, gGlowEffectHandle + texIndex * 0x10);
    initGlowVertex(verts + 0x20, x0 + y, y0 - x, z0, 0, 0.0f, 1.0f, color[0], color[1], color[2], alpha, gGlowEffectHandle + texIndex * 0x10);
    initGlowVertex(verts + 0x30, x1 + y, y1 - x, z1, 0, 0.0f, 0.0f, color[0], color[1], color[2], alpha, gGlowEffectHandle + texIndex * 0x10);
    allocEffectSlot(verts, 0, D_80058E68, 4, 2, gGlowEffectHandle + texIndex * 0x10);
}
