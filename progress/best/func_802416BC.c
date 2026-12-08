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

extern S_World_2416BC *D_80061A10;
extern S_Hit_2416BC D_8006A510;
extern s32 D_8006A5B4;

s32 func_80241070(u8 *arg0, f32 *arg1, f32 arg2);

void func_802416BC(s32 arg0, s32 arg1) {
    S_Tri_2416BC *tri;
    f32 d[2];
    s32 i;
    s32 f;
    S_Plane_2416BC *plane;
    s32 pi;
    f32 y;
    f32 zero;

    i = arg1 - 1;
    tri = &D_80061A10->triangles[arg0];
    if (arg1 != 0) {
        zero = 0.0f;
        do {
        do { f = tri->flags & 1; } while (0);
        if (!f || (D_8006A5B4 & 4)) {
            if (func_80241070((u8 *)tri, &D_8006A510.x, D_8006A510.radius) != 0) {
                do { pi = tri->plane;
                     plane = D_80061A10->planes;
                     plane += pi;
                     d[0] = D_8006A510.x * plane->nx
                          + D_8006A510.y * plane->ny
                          + D_8006A510.z * plane->nz
                          + plane->w; } while (0);
                if (d[0] < zero) {
                    d[0] = -d[0];
                    if (d[0] < D_8006A510.radius) {
                        do { y = D_80061A10->planes[tri->plane].ny; } while (0);
                        D_8006A510.hit = 1;
                        D_8006A510.nx = D_8006A510.x;
                        D_8006A510.ny = D_8006A510.y;
                        D_8006A510.nz = D_8006A510.z;
                        D_8006A510.dist = zero;
                        D_8006A510.tri = tri;
                        D_8006A510.world = D_80061A10;
                        D_8006A510.plane_y = y;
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
