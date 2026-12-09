typedef struct { f32 x, y, z, d; } NormBA800;
typedef struct { u16 v; u16 pad[2]; } IdxBA800;
typedef struct { u8 pad0[0x18]; s16 *verts; NormBA800 *norms; IdxBA800 *idx; } MeshBA800;
typedef struct { u8 count; u8 pad1[5]; u16 first; u16 normal; } PolyBA800;
extern MeshBA800 *D_80061A10;

s32 func_802BA800(f32 u, f32 v, f32 w, PolyBA800 *poly) {
    s16 *pu;
    s16 *pv;
    s32 flip;
    s32 axis;
    s16 *verts;
    NormBA800 *n;
    f32 ax;
    f32 ay;
    f32 az;
    s32 i;
    IdxBA800 *cur;
    IdxBA800 *prev;
    f32 du;
    f32 dv;
    f32 pup;
    f32 pvp;
    s32 a;
s32 __repair_phase_a;
    s32 b;
s32 __repair_phase_b;

    pu = 0;
    pv = pu;
    flip = 0;
    verts = D_80061A10->verts;
    n = &D_80061A10->norms[poly->normal];
    i = poly->count;
    ax = __builtin_fabsf(n->x);
    ay = __builtin_fabsf(n->y);
    az = __builtin_fabsf(n->z);
    if (ay <= ax) {
        if (az < ax) {
            axis = 0;
            if (0.0f < n->x) flip = 1;
        } else {
            axis = 2;
            if (0.0f < n->z) flip = 1;
        }
    } else {
        if (az < ay) {
            axis = 1;
            if (n->y < 0.0f) flip = 1;
        } else {
            axis = 2;
            if (0.0f < n->z) flip = 1;
        }
    }
    switch (axis) {
    case 0:
        u = v;
        v = w;
        pu = verts + 1;
        pv = verts + 2;
        break;
    case 1:
        v = w;
        pu = verts;
        pv = verts + 2;
        break;
    case 2:
        pu = verts;
        pv = verts + 1;
        break;
    }
    if (!flip) {
        i--;
        cur = &D_80061A10->idx[poly->first];
        prev = cur + (poly->count - 1);
        for (; i != -1; i--) {
            do { a = prev->v; } while (0);
            a *= 3;
            b = cur->v * 3;
            pvp = pv[a];
            dv = pvp - (f32)pv[b];
            pup = pu[a];
            du = (f32)pu[b] - pup;
            if (pup * dv + pvp * du < u * dv + v * du) {
                return 0;
            }
            prev = cur;
            cur++;
        }
    } else {
        i--;
        prev = &D_80061A10->idx[poly->first];
        cur = prev + (poly->count - 1);
        for (; i != -1; i--) {
            __repair_phase_a = prev->v;
            __repair_phase_a *= 3;
            __repair_phase_b = cur->v * 3;
            pvp = pv[__repair_phase_a];
            dv = pvp - (f32)pv[__repair_phase_b];
            pup = pu[__repair_phase_a];
            du = (f32)pu[__repair_phase_b] - pup;
            if (pup * dv + pvp * du < u * dv + v * du) {
                return 0;
            }
            prev = cur;
            cur--;
        }
    }
    return 1;
}
