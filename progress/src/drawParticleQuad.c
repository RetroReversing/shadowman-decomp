extern s32 allocEffectSlot();

typedef struct {
    f32 x, y, z;
} Vec_8022E6D0;

typedef struct {
    f32 m[3][3];
    f32 t[3];
} Mtx_8022E6D0;

typedef struct {
    u8 pad0[0x3C];
    Mtx_8022E6D0 mtx;
    u8 pad6C[0x98];
    f32 scaleY;
} Cam_8022E6D0;

typedef struct {
    u16 ob[3];
    u8 pad6[10];
} Vtx_8022E6D0;

extern s32 gGlowEffectHandle;
extern u8 D_80058E68[];
extern Cam_8022E6D0 *stepHeightState;

static inline void transformParticlePoint(Mtx_8022E6D0 *m, Vec_8022E6D0 *v, Vec_8022E6D0 *out) {
    f32 x = v->x;
    f32 x0 = x * m->m[0][0];
    f32 y = v->y;
    f32 x1 = y * m->m[0][1];
    f32 y0 = x * m->m[1][0];
    f32 y1 = y * m->m[1][1];
    f32 z = v->z;
    f32 ty = y0 + y1 + z * m->m[1][2] + m->t[1];
    f32 x2 = z * m->m[0][2];
    f32 tx = m->t[0];
    f32 z0, z1, z2;

    out->y = ty;
    z0 = x * m->m[2][0];
    z1 = y * m->m[2][1];
    z2 = z * m->m[2][2];
    { f32 tz = z0 + z1 + z2 + m->t[2];
    out->x = x0 + x1 + x2 + tx;
    out->z = tz; }
}

/* Draws one particle as a 4-vertex quad at worldPos, offset to the camera's step height, using animation frame frameIndex. The reserved argument is unused. */
void drawParticleQuad(Vtx_8022E6D0 *vtx, s32 frameIndex, s32 reserved, Vec_8022E6D0 *worldPos) {
    Vec_8022E6D0 out;
    s16 off[3];
    s32 i;

    if (gGlowEffectHandle != 0) {
        transformParticlePoint(&stepHeightState->mtx, worldPos, &out);
        out.y *= stepHeightState->scaleY;
        off[0] = out.x;
        off[2] = out.z;
        off[1] = out.y;
        for (i = 0; i < 4; i++) {
            vtx[i].ob[0] += off[0];
            vtx[i].ob[1] += off[1];
            vtx[i].ob[2] += off[2];
        }
        allocEffectSlot(vtx, 0, D_80058E68, 4, 2, gGlowEffectHandle + frameIndex * 16);
    }
}
