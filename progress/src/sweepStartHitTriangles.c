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
extern S_Hit_2416BC sweepState;
extern s32 sweepFilterFlags;

s32 spherePolyBoundsTest(u8 *arg0, f32 *arg1, f32 arg2);

void sweepStartHitTriangles(s32 arg0, s32 arg1) {
    S_Tri_2416BC *tri;
    f32 d[2];
    s32 i;
    s32 f;
    S_Plane_2416BC *plane;
    s32 pi;
    f32 y;

    tri = &gSweepMesh->triangles[arg0];
    i = arg1 - 1;
    if (arg1 != 0) {
        do {
        do { f = tri->flags & 1; } while (0);
        if (!f || (sweepFilterFlags & 4)) {
            if (spherePolyBoundsTest((u8 *)tri, &sweepState.x, sweepState.radius) != 0) {
                do { pi = tri->plane;
                     plane = gSweepMesh->planes;
                     plane += pi;
                     d[0] = sweepState.x * plane->nx
                          + sweepState.y * plane->ny
                          + sweepState.z * plane->nz
                          + plane->w; } while (0);
                if (d[0] < 0.0f) {
                    d[0] = -d[0];
                    if (d[0] < sweepState.radius) {
                        y = gSweepMesh->planes[tri->plane].ny;
                        sweepState.hit = 1;
                        sweepState.nx = sweepState.x;
                        sweepState.ny = sweepState.y;
                        sweepState.nz = sweepState.z;
                        sweepState.dist = 0.0f;
                        sweepState.tri = tri;
                        sweepState.world = gSweepMesh;
                        sweepState.plane_y = y;
                        return;
                    }
                }
            }
        }
        do { tri++; } while (0);
        i--;
        } while (i != -1);
    }
}

