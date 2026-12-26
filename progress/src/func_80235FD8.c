typedef struct { f32 x, y, z; } V5FD8;
typedef struct { f32 a, b, c, d; } Plane5FD8;
typedef struct { u8 pad0; u8 flags; u8 pad2[6]; u16 plane; } Poly5FD8;
typedef struct { u8 pad0[0x1C]; Plane5FD8 *planes; u8 pad20[0x1C]; u16 flags; } Inst5FD8;
typedef struct { u8 pad0[0x24]; V5FD8 pos; u8 pad30[4]; f32 m[4][4]; } Obj5FD8;
typedef struct { Inst5FD8 *inst; Obj5FD8 *obj; Poly5FD8 *poly; } Ent5FD8;
s32 func_8023A048();
s32 func_80241070(Poly5FD8 *, V5FD8 *, f32);
extern f32 D_8005EA50;
extern u16 D_8005EA5C;
extern Ent5FD8 D_8005EA80[];
extern s32 D_8006196C;
extern f32 D_80061970;
extern f32 D_80061974;
extern s32 D_8006197C;
extern s32 D_80061980;
extern Inst5FD8 *sweepMesh;
s32 func_80235FD8(V5FD8 *start, V5FD8 *end, f32 radius, u16 id) {
    V5FD8 hit, a, b;
    Obj5FD8 *last;
    s16 found;
    s32 i;
    Poly5FD8 *poly; Obj5FD8 *obj; Plane5FD8 *plane; Inst5FD8 *inst;
    f32 t, d0, d1, dd;

    found = 0; last = NULL;
    for (i = 0; i < D_8006196C; i++) {
        poly = D_8005EA80[i].poly; obj = D_8005EA80[i].obj; sweepMesh = D_8005EA80[i].inst; plane = &sweepMesh->planes[poly->plane];
        if ((D_8005EA5C & 0x10) && !(poly->flags & 0x22)) continue;
        if ((D_8005EA5C & 0x20) && !(poly->flags & 0x10)) continue;
        if (sweepMesh->flags & 2) {
            D_8005EA50 = -plane->b * obj->m[1][0];
        } else {
            D_8005EA50 = -plane->b;
        }
        if (!(D_8005EA5C & 1)) { if ((D_8005EA5C & 4) && D_8005EA50 > 0.05f) continue; }
        if (last != obj) {
            last = obj;
            if (sweepMesh->flags & 2) {
                func_8023A048(start, &a, obj->m);
                func_8023A048(end, &b, obj->m);
            } else {
                a.x = start->x - obj->pos.x;
                a.y = start->y - obj->pos.y;
                a.z = start->z - obj->pos.z;
                b.x = end->x - obj->pos.x;
                b.y = end->y - obj->pos.y;
                b.z = end->z - obj->pos.z;
            }
        }
        d0 = -(plane->a * a.x + plane->b * a.y + plane->c * a.z + plane->d);
        if (d0 < 0.0f) continue;
        d1 = -(plane->a * b.x + plane->b * b.y + plane->c * b.z + plane->d);
        if (d1 > radius) continue;
        dd = d0 - d1;
        if (dd < 0.1f) continue;
        t = (d0 - radius) / dd;
        if (t > 0.0f) {
            hit.x = a.x + (b.x - a.x) * t;
            hit.y = a.y + (b.y - a.y) * t;
            hit.z = a.z + (b.z - a.z) * t;
        } else {
            t = 0.0f;
            hit = a;
        }
        if (func_80241070(poly, &hit, radius - 0.1f)) {
            found = 1;
            if (D_8005EA5C & 8) {
                D_8006197C = i;
                break;
            }
            if (D_80061974 <= t) continue; D_80061974 = t; D_80061970 = t; D_8006197C = i; D_80061980 = (s16) id; if (t == 0.0f) break;
        }
    }
    return found;
}
