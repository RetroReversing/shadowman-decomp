typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, y, z; } SVec3;
typedef struct {
    u8 count;
    u8 flags;
    u8 pad02[4];
    u16 first;
    u16 plane;
    s16 center[3];
    u16 radius;
} SweepTri;

typedef struct {
    Vec3 n;
    f32 w;
} SweepPlane;

typedef struct {
    u8 pad00[0x14];
    SweepTri *tris;
    void *verts;
    SweepPlane *planes;
} SweepMesh;

typedef struct {
    f32 start[3];
    f32 end[3];
    f32 radius;
    f32 dir[3];
    u8 pad28[0x30];
    f32 length;
    u8 pad5C[0x1C];
    s32 hit;
    f32 dist;
    f32 pos[3];
    SweepMesh *mesh;
    SweepTri *tri;
    f32 ny;
    u8 pad98[4];
    f32 t;
} SweepState;

extern s32 sweepStartOnlyMode;
extern SweepMesh *gSweepMesh;
extern SweepState gSweepState;
extern s32 sweepFilterFlags;
extern s32 sweepStopOnHit;

s32 sphereOverlapsTriangle(SweepTri *, f32 *, f32);
void sweepStartHitTriangles(s32, s32);

static inline f32 PLANE_DIST(SweepPlane *p, f32 *v) {
    return v[0] * p->n.x + v[1] * p->n.y + v[2] * p->n.z + p->w;
}

static inline void vecSub(Vec3 *out, s16 *a, f32 *b) {
    out->x = (f32)a[0] - b[0];
    out->y = (f32)a[1] - b[1];
    out->z = (f32)a[2] - b[2];
}

static inline void vecMA(f32 *out, f32 *a, f32 *b, f32 t) {
    out[0] = a[0] + b[0] * t;
    out[1] = a[1] + b[1] * t;
    out[2] = a[2] + b[2] * t;
}

/* Sweeps the moving sphere in gSweepState against triangles first..first+count-1 of
 * gSweepMesh. Records the nearest hit, or only sets the hit flag when sweepStopOnHit is set. */
void sweepMeshTriangles(s32 firstTri, s32 triCount) {
    f32 pos[3];
    Vec3 d;
    f32 planeDist[4];
    SweepTri *tri;
    SweepPlane *plane;
    f32 radius;
    f32 r;
    f32 dist, ny;
    s32 want = 0;
    s32 skip;
    s32 crossed;

    if (sweepStartOnlyMode == 1) {
        sweepStartHitTriangles(firstTri, triCount);
        return;
    }
    skip = 1;
    if (sweepFilterFlags & 4) skip = 0;
    if (sweepFilterFlags & 0x10) {
        want = 0x22;
    }
    tri = &gSweepMesh->tris[firstTri];
    radius = gSweepState.radius;
    for (triCount--; triCount != -1; triCount--) {
        if (want != 0 && !((tri->flags & 0x7F) & want)) {
            tri++;
            continue;
        }
        if ((tri->flags & 0x7F) & skip) {
            tri++;
            continue;
        }
        plane = &gSweepMesh->planes[tri->plane];
        planeDist[0] = PLANE_DIST(plane, gSweepState.start);
        if (planeDist[0] > 0.0f) {
            tri++;
            continue;
        }
        planeDist[1] = PLANE_DIST(plane, gSweepState.end);
        if (planeDist[1] < planeDist[0]) {
            tri++;
            continue;
        }
        planeDist[0] = fabsf(planeDist[0]);
        if (planeDist[1] > 0.0f) {
            crossed = 1;
        } else {
            planeDist[1] = fabsf(planeDist[1]);
            crossed = 0;
        }
        if (planeDist[0] < radius || planeDist[1] < radius || crossed) {
            if (planeDist[0] > radius) {
                if (crossed) {
                    planeDist[2] = (planeDist[0] - radius) / (planeDist[0] + planeDist[1]);
                } else {
                    planeDist[2] = ((planeDist[0] - planeDist[1]) - (radius - planeDist[1])) / (planeDist[0] - planeDist[1]);
                }
                dist = gSweepState.length * planeDist[2];
                if (dist < gSweepState.dist) {
                    vecMA(pos, gSweepState.start, gSweepState.dir, planeDist[2]);
                    r = (f32)tri->radius + radius;
                    r = r * r;
                    vecSub(&d, tri->center, pos);
                    planeDist[3] = d.x * d.x + d.y * d.y + d.z * d.z;
                    if (planeDist[3] < r && sphereOverlapsTriangle(tri, pos, gSweepState.radius)) {
                        gSweepState.hit = 1;
                        if (sweepStopOnHit != 0) return;
                        gSweepState.ny = plane->n.y;
                        gSweepState.dist = dist;
                        gSweepState.tri = tri;
                        gSweepState.pos[0] = pos[0];
                        gSweepState.pos[1] = pos[1];
                        gSweepState.pos[2] = pos[2];
                        gSweepState.mesh = gSweepMesh;
                        gSweepState.t = planeDist[2];
                    }
                }
            } else {
                r = (f32)tri->radius + radius;
                r = r * r;
                vecSub(&d, tri->center, gSweepState.start);
                planeDist[3] = d.x * d.x + d.y * d.y + d.z * d.z;
                if (planeDist[3] < r && sphereOverlapsTriangle(tri, gSweepState.start, radius)) {
                    gSweepState.hit = 1;
                    if (sweepStopOnHit == 0) {
                        gSweepState.ny = plane->n.y;
                        gSweepState.dist = 0.0f;
                        gSweepState.tri = tri;
                        gSweepState.pos[0] = gSweepState.start[0];
                        gSweepState.pos[1] = gSweepState.start[1];
                        gSweepState.pos[2] = gSweepState.start[2];
                        gSweepState.mesh = gSweepMesh;
                    }
                    return;
                }
            }
        }
        tri++;
    }
}
