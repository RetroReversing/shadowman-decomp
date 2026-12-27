typedef struct {
    f32 x, y, z;
} ProjectVec;

typedef struct {
    f32 m[3][3];
    ProjectVec origin;
} ProjectTransform;

typedef struct {
    ProjectVec origin;
    u8 pad0C[0x30];
    ProjectTransform view;
} ProjectCamera;

typedef struct {
    s16 x, y, z, flag;
    s16 s, t;
    u32 rgba;
} ProjectVertex;

typedef struct {
    u32 header;
    u8 width, height;
} ProjectTexture;

typedef struct {
    ProjectVec direction;
    u32 flags;
} ProjectNormal;

typedef struct {
    u8 pad00[0x1C];
    ProjectNormal *normals;
} ProjectCollision;

typedef struct {
    u8 pad00[8];
    u16 normal;
} ProjectHit;

typedef struct {
    u8 pad00[0x34];
    f32 matrix[9];
} ProjectFrame;

typedef struct {
    u8 pad00[8];
    ProjectFrame *frame;
    u8 pad0C[0xC];
    u32 flags;
} ProjectLink;

typedef struct {
    u8 pad00[0x78];
    s32 type;
    u8 pad7C[4];
    ProjectVec origin;
    ProjectCollision *collision;
    ProjectHit *hit;
    u8 pad94[4];
    ProjectLink *link;
} ProjectResult;

typedef struct {
    ProjectVec start, end, center;
    ProjectVec unused;
    ProjectVec angles;
    u32 pad54;
    ProjectVec corners[4];
    ProjectVec projected;
    u32 pad94;
    f32 rotation[9];
    ProjectVec tail;
} ProjectScratch;

extern ProjectTexture *gGlowEffectHandle;
extern s32 activeModelBank, sweepFilterFlags;
extern ProjectCamera *stepHeightState;
extern ProjectResult gSweepState;
extern s8 fallbackModelSlot;

f32 func_8011B7E0(f32, f32);
ProjectVertex *allocTrailVertices(s32);
void allocEffectSlot(ProjectVertex *, s32, s32, u8, u8, ProjectTexture *);
void mtxMultiply3x3(f32 *, f32 *, f32 *);
f32 sweepSegmentFiltered(ProjectVec *, ProjectVec *, f32);
void buildRotationMatrixFromAngles(ProjectVec *, f32 *);
ProjectTexture *effectGetHandle(s32);
s32 modelSlotRequest(s32, s8, s32);

static inline s32 project_transform(ProjectVec *out, const ProjectVec *in,
                                     const ProjectTransform *xf)
{
    f32 x, y, z, xx, xy, ox, oy, oz;
    s32 clip;
    x = in->x;
    xx = x * xf->m[0][0];
    y = in->y;
    xy = y * xf->m[0][1];
    z = in->z;
    oy = x * xf->m[1][0] + y * xf->m[1][1] + z * xf->m[1][2] + xf->origin.y;
    ox = xx + xy + z * xf->m[0][2] + xf->origin.x;
    out->y = oy;
    oz = x * xf->m[2][0] + y * xf->m[2][1] + z * xf->m[2][2] + xf->origin.z;
    clip = 0;
    out->x = ox;
    out->z = oz;
    if ((oz) < (ox)) clip = 1;
    if ((oz) < (oy)) clip |= 8;
    if ((ox) < (-(oz))) clip |= 2;
    if ((oy) < (-(oz))) clip |= 4;
    return clip;
}

/* Draws a ground shadow quad: returns if the point is off-screen or has no floor below it, orients the quad to the floor normal, and submits four projected vertices as a textured polygon. */ void drawGroundShadow(ProjectVec *point, f32 distance, f32 halfWidth, f32 halfHeight, s32 arg4)
{
    ProjectTexture *shadowTex;
    ProjectScratch work;
    ProjectResult *result;
    ProjectNormal *normal;
    ProjectVertex *vertices;
    ProjectVertex *out;
    ProjectVec *corner;
    f32 w;
    f32 h;
    f32 scale;
    f32 hit;
    f64 depth;
    s32 clip;
    s32 i;
    s32 temp;

    clip = project_transform(&work.start, point, &stepHeightState->view);
    temp = clip & ~8;
    if (temp) return;

    work.end = *point;
    work.start = work.end;
    work.end.y -= distance;
    if (!modelSlotRequest(activeModelBank, fallbackModelSlot, 0)) return;

    sweepFilterFlags = arg4;
    hit = sweepSegmentFiltered(&work.start, &work.end, 1.0f);
    gGlowEffectHandle = effectGetHandle(0x1A);
    if (!gGlowEffectHandle) return;

    result = &gSweepState;
    if (result->type != 1) return;
    normal = result->collision->normals + result->hit->normal;
    if (!normal) return;
    vertices = allocTrailVertices(4);
    if (!vertices) return;

    depth = __builtin_fabs((f64)hit) * *(f64 *)0x215DF0;
    work.center.x = result->origin.x;
    work.center.y = result->origin.y;
    work.center.z = result->origin.z;
    scale = *(f64 *)0x215DF8 - depth;
    work.angles.x = func_8011B7E0(__builtin_sqrtf((normal->direction.x) * (normal->direction.x) + (normal->direction.z) * (normal->direction.z)), (-normal->direction.y));
    work.angles.y = func_8011B7E0(-normal->direction.x, -normal->direction.z);
    work.angles.z = 0;
    buildRotationMatrixFromAngles(&work.angles, work.rotation);
    if (result->link && (result->link->flags & 2)) {
        mtxMultiply3x3(work.rotation, result->link->frame->matrix, work.rotation);
    }

    { w = halfWidth * scale; }
    { { h = halfHeight * scale; } }
    work.corners[0].x = -w;
    work.corners[0].z = -h;
    work.corners[1].x = w;
    work.corners[1].z = -h;
    work.corners[2].x = w;
    work.corners[2].z = h;
    work.corners[3].x = -w;
    work.corners[3].z = h;

    work.center.x -= normal->direction.x * (*(f32 *)0x215E00);
    work.center.y -= normal->direction.y * (*(f32 *)0x215E00);
    work.center.z -= normal->direction.z * (*(f32 *)0x215E00);

    corner = work.corners;
    i = 0;
    for (; i < 4; i++) {
        work.projected.x = corner[i].x * work.rotation[0] + corner[i].z * work.rotation[2] + work.center.x;
        work.projected.y = corner[i].x * work.rotation[3] + corner[i].z * work.rotation[5] + work.center.y;
        work.projected.z = corner[i].x * work.rotation[6] + corner[i].z * work.rotation[8] + work.center.z;
        vertices[i].x = (s32)(work.projected.x - stepHeightState->origin.x);
        vertices[i].y = (s32)(work.projected.y - stepHeightState->origin.y);
        vertices[i].z = (s32)(work.projected.z - stepHeightState->origin.z);
    }

    {
        s32 texCoord;
        shadowTex = gGlowEffectHandle;
        vertices[0].flag = 0;
        vertices[0].t = 0;
        vertices[0].s = 0;
        vertices[0].rgba = -0x80;
        vertices[1].flag = 0;
        texCoord = shadowTex->width;
        vertices[1].t = 0;
        vertices[1].rgba = -0x80;
        vertices[2].flag = 0;
        vertices[1].s = texCoord << 6;
        vertices[2].s = shadowTex->width << 6;
        texCoord = shadowTex->height;
        vertices[2].rgba = -0x80;
        vertices[3].flag = 0;
        vertices[3].s = 0;
        vertices[2].t = texCoord << 6;
        texCoord = shadowTex->height;
        vertices[3].rgba = -0x80;
        vertices[3].t = texCoord << 6;
    }
    if (shadowTex) {
        allocEffectSlot(vertices, 0, 0, 4, 0, shadowTex);
    }
}

