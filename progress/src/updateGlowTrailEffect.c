typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3F;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 f6;
    s16 s;
    s16 t;
    s32 c;
} TrailVtx;

typedef struct {
    Vec3F pos;
    f32 decay;
    u8 pad10[0x18];
    f32 angle;
    u8 pad2C[0x20];
    f32 halfWidth;
    f32 maxLife;
    f32 life;
} GlowTrailObj;

typedef struct {
    Vec3F v[4];
    s32 n;
} GlowQuad;

TrailVtx *allocTrailVertices(s32);
s32 allocEffectSlot(void *, s32, s32, s32, s32, void *);
s32 setYRotationMatrix(f32);
u8 *effectGetHandle(s32);
extern u8 *gGlowEffectHandle;
extern f32 gRotationMatrix[3][3];
extern Vec3F *stepHeightState;
extern f32 D_8007DB88[];

static inline void transformVec3(f32 m00, f32 (*m)[3], Vec3F *out, Vec3F *in) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = ((x * m00) + (y * m[0][1])) + (z * m[0][2]);
    out->y = ((x * m[1][0]) + (y * m[1][1])) + (z * m[1][2]);
    out->z = ((x * m[2][0]) + (y * m[2][1])) + (z * m[2][2]);
}

/* Per-frame update for a glow trail: grows the width, fades the life, and while alive
 * builds a camera-facing quad of 4 vertices from the rotation matrix, positions it at the
 * object, and submits it with the glow texture. Quits early if the trail buffer or texture is missing. */
void updateGlowTrailEffect(GlowTrailObj *trail) {
    Vec3F tmp;
    GlowQuad quad;
    TrailVtx *vtx;
    u8 *tex;
    s32 i;
    s32 alpha;
    f32 m00;
    trail->halfWidth = trail->halfWidth + trail->decay;
    trail->decay = trail->decay * (*((f32 *) 0x215940));
    trail->life = trail->life - D_8007DB88[1];
    if (trail->life <= 0.0f) {
        trail->life = 0.0f;
    }
    vtx = allocTrailVertices(4);
    if (vtx == NULL) {
        return;
    }
    gGlowEffectHandle = effectGetHandle(0x15);
    if (gGlowEffectHandle == NULL) {
        return;
    }
    setYRotationMatrix(trail->angle);
    quad.n = (s32) ((trail->life / trail->maxLife) * (*((f32 *) 0x215944)));
    if (quad.n == 0) {
        return;
    }
    quad.v[0].x = -trail->halfWidth;
    quad.v[0].y = 0.0f;
    quad.v[0].z = -trail->halfWidth;
    quad.v[1].x = trail->halfWidth;
    quad.v[1].y = 0.0f;
    quad.v[1].z = -trail->halfWidth;
    quad.v[2].x = trail->halfWidth;
    quad.v[2].y = 0.0f;
    quad.v[2].z = trail->halfWidth;
    quad.v[3].x = -trail->halfWidth;
    quad.v[3].y = 0.0f;
    quad.v[3].z = trail->halfWidth;
    alpha = ((u8) quad.n) - 0x100;
    m00 = gRotationMatrix[0][0];
    for (i = 3; i != (-1); i--) {
        transformVec3(m00, gRotationMatrix, &tmp, &quad.v[i]);
        vtx[i].x = (tmp.x + trail->pos.x) - stepHeightState->x;
        vtx[i].y = (tmp.y + trail->pos.y) - stepHeightState->y;
        vtx[i].z = (tmp.z + trail->pos.z) - stepHeightState->z;
    }

    tex = gGlowEffectHandle;
    vtx[0].f6 = 0;
    vtx[0].t = 0;
    vtx[0].s = 0;
    vtx[0].c = alpha;
    vtx[1].f6 = 0;
    vtx[1].s = tex[4] << 6;
    vtx[1].t = 0;
    vtx[1].c = alpha;
    vtx[2].f6 = 0;
    vtx[2].s = tex[4] << 6;
    vtx[2].t = tex[5] << 6;
    vtx[2].c = alpha;
    vtx[3].f6 = 0;
    vtx[3].s = 0;
    vtx[3].t = tex[5] << 6;
    vtx[3].c = alpha;
    if (tex != NULL) {
        allocEffectSlot(vtx, 0, 0, 4, 0, tex);
    }
}
