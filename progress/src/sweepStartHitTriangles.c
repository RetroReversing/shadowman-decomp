typedef struct {
    u8 unk_00;
    u8 flags;
    u8 pad_02[6];
    u16 plane;
    s16 x;
    s16 y;
    s16 z;
    u16 unk_10;
} S_Tri_2416BC;

typedef struct {
    f32 nx;
    f32 ny;
    f32 nz;
    f32 w;
} S_Plane_2416BC;

typedef struct {
    u8 pad_00[0x14];
    S_Tri_2416BC *triangles;
    u8 pad_18[4];
    S_Plane_2416BC *planes;
} S_World_2416BC;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 pad_0C[0xC];
    f32 radius;
    u8 pad_1C[0x5C];
    s32 hit;
    f32 dist;
    f32 nx;
    f32 ny;
    f32 nz;
    void *world;
    S_Tri_2416BC *tri;
    f32 plane_y;
} S_Hit_2416BC;

extern S_World_2416BC *gSweepMesh;
extern S_Hit_2416BC gSweepState;
extern s32 sweepFilterFlags;

s32 spherePolyBoundsTest(u8 *arg0, f32 *arg1, f32 arg2);

/* Tests a run of sweep-mesh triangles, starting at firstTriangle, against the sphere. The first triangle the sphere starts inside (within its radius) is recorded as the hit and the scan stops. */
void sweepStartHitTriangles(s32 firstTriangle, s32 triangleCount) {
    S_Tri_2416BC *tri;
    f32 d[2];
    s32 remaining;
    s32 oneSidedOnly;
    S_Plane_2416BC *plane;
    s32 planeIndex;
    f32 y;

    tri = &gSweepMesh->triangles[firstTriangle];
    remaining = triangleCount - 1;
    if (triangleCount != 0) {
        do {
        do { oneSidedOnly = tri->flags & 1; } while (0);
        if (!oneSidedOnly || (sweepFilterFlags & 4)) {
            if (spherePolyBoundsTest((u8 *)tri, &gSweepState.x, gSweepState.radius) != 0) {
                do { planeIndex = tri->plane;
                     plane = gSweepMesh->planes;
                     plane += planeIndex;
                     d[0] = gSweepState.x * plane->nx
                          + gSweepState.y * plane->ny
                          + gSweepState.z * plane->nz
                          + plane->w; } while (0);
                if (d[0] < 0.0f) {
                    d[0] = -d[0];
                    if (d[0] < gSweepState.radius) {
                        y = gSweepMesh->planes[tri->plane].ny;
                        gSweepState.hit = 1;
                        gSweepState.nx = gSweepState.x;
                        gSweepState.ny = gSweepState.y;
                        gSweepState.nz = gSweepState.z;
                        gSweepState.dist = 0.0f;
                        gSweepState.tri = tri;
                        gSweepState.world = gSweepMesh;
                        gSweepState.plane_y = y;
                        return;
                    }
                }
            }
        }
        do { tri++; } while (0);
        remaining--;
        } while (remaining != -1);
    }
}
