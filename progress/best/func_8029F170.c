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

extern ProjectTexture *D_8002C1B0;
extern s32 D_8005EA14, D_8006A5B4;
extern ProjectCamera *D_8005EA2C;
extern ProjectResult D_8006A510;
extern s8 D_800755D9;

f32 func_8011B7E0(f32, f32);
ProjectVertex *func_8021E37C(s32);
void func_8021E81C(ProjectVertex *, s32, s32, u8, u8, ProjectTexture *);
void func_80239974(f32 *, f32 *, f32 *);
f32 func_802403D4(ProjectVec *, ProjectVec *, f32);
void func_8025DAB8(ProjectVec *, f32 *);
ProjectTexture *func_80296738(s32);
s32 func_802D0B28(s32, s8, s32);

static inline void project_transform(ProjectVec *out, const ProjectVec *in,
                                     const ProjectTransform *xf)
{
    f32 x, y, z, xx, xy, ox, oy, oz;
    x = in->x;
    xx = x * xf->m[0][0];
    y = in->y;
    xy = y * xf->m[0][1];
    z = in->z;
    oy = x * xf->m[1][0] + y * xf->m[1][1] + z * xf->m[1][2] + xf->origin.y;
    ox = xx + xy + z * xf->m[0][2] + xf->origin.x;
    out->y = oy;
    out->x = ox;
    oz = x * xf->m[2][0] + y * xf->m[2][1] + z * xf->m[2][2] + xf->origin.z;
    out->z = oz;
}

void func_8029F170(ProjectVec *point, f32 distance, f32 halfWidth, f32 halfHeight, s32 arg4)
{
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

    project_transform(&work.start, point, &D_8005EA2C->view);
    clip = 0;
    do {
        if ((work.start.z) < (work.start.x)) clip = 1;
    } while (0);
    if ((work.start.z) < (work.start.y)) clip |= 8;
    if ((work.start.x) < (-(work.start.z))) clip |= 2;
    if ((work.start.y) < (-(work.start.z))) clip |= 4;
    if (clip & ~8) return;

    work.end = *point;
    work.start = work.end;
    work.end.y -= distance;
    if (!func_802D0B28(D_8005EA14, D_800755D9, 0)) return;

    D_8006A5B4 = arg4;
    hit = func_802403D4(&work.start, &work.end, 1.0f);
    D_8002C1B0 = func_80296738(0x1A);
    if (!D_8002C1B0) return;

    result = &D_8006A510;
    if (result->type != 1) return;
    normal = result->collision->normals + result->hit->normal;
    if (!normal) return;
    vertices = func_8021E37C(4);
    if (!vertices) return;

    depth = __builtin_fabs((f64)hit) * *(f64 *)0x215DF0;
    work.center.x = result->origin.x;
    work.center.y = result->origin.y;
    work.center.z = result->origin.z;
    scale = *(f64 *)0x215DF8 - depth;
    work.angles.x = func_8011B7E0(__builtin_sqrtf((normal->direction.x) * (normal->direction.x) + (normal->direction.z) * (normal->direction.z)), (-normal->direction.y));
    work.angles.y = func_8011B7E0(-normal->direction.x, -normal->direction.z);
    work.angles.z = 0;
    func_8025DAB8(&work.angles, work.rotation);
    if (result->link && (result->link->flags & 2)) {
        func_80239974(work.rotation, result->link->frame->matrix, work.rotation);
    }

    { { w = halfWidth * scale; } }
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

    i = 0;
    do {
        work.projected.x = work.corners[i].x * work.rotation[0] + work.corners[i].z * work.rotation[2] + work.center.x;
        work.projected.y = work.corners[i].x * work.rotation[3] + work.corners[i].z * work.rotation[5] + work.center.y;
        work.projected.z = work.corners[i].x * work.rotation[6] + work.corners[i].z * work.rotation[8] + work.center.z;
        vertices[i].x = (s32)(work.projected.x - D_8005EA2C->origin.x);
        vertices[i].y = (s32)(work.projected.y - D_8005EA2C->origin.y);
        vertices[i].z = (s32)(work.projected.z - D_8005EA2C->origin.z);
        ++i;
    } while (i < 4);

    vertices[0].flag = 0;
    vertices[0].t = 0;
    vertices[0].s = 0;
    vertices[0].rgba = -0x80;
    vertices[1].flag = 0;
    vertices[1].t = 0;
    vertices[1].rgba = -0x80;
    vertices[2].flag = 0;
    vertices[1].s = D_8002C1B0->width << 6;
    vertices[2].s = D_8002C1B0->width << 6;
    vertices[2].rgba = -0x80;
    vertices[3].flag = 0;
    vertices[3].s = 0;
    vertices[2].t = D_8002C1B0->height << 6;
    vertices[3].rgba = -0x80;
    vertices[3].t = D_8002C1B0->height << 6;
    if (D_8002C1B0) {
        func_8021E81C(vertices, 0, 0, 4, 0, D_8002C1B0);
    }
}
