typedef struct { f32 x, y, z; } Vec47;
typedef struct { s16 x, y, z; u16 r; } Sph47;
typedef struct { f32 a, b, c, d; } Pln47;
typedef struct { u8 pad0; u8 flags; u8 pad2[6]; u16 plane; Sph47 s; } Node47;
typedef struct { u8 pad0[0xC]; Sph47 s; Node47 *nodes; u8 pad18[4]; Pln47 *planes; u8 pad20[0x10]; u16 count; } Obj47;
typedef struct { u8 pad0[0x34]; s32 m34; u8 pad38[0x2C]; Obj47 *obj; } Owner47;
typedef struct { Obj47 *obj; void *owner; Node47 *node; } Hit47;
void worldToLocalPoint(s32, Vec47 *, void *);
extern Hit47 sweepContacts[];
extern s32 sweepContactCount;
extern Obj47 *sweepMesh;

void func_80235470(s32 arg0, f32 radius, Owner47 *owner) {
    Vec47 pos;
    Sph47 *s;
    f32 ext, x, y, z, rr, dx, dy, dz, dist;

    worldToLocalPoint(arg0, &pos, &owner->m34);
    s = &owner->obj->s;
    ext = radius * radius * *(f32 *)0x2023AC;
    rr = (f32)s->r * (f32)s->r;
    x = pos.x;
    dx = s->x - x;
    y = pos.y;
    dy = s->y - y;
    z = pos.z;
    dz = s->z - z;
    dist = dx * dx + dy * dy + dz * dz;
    if (dist < rr + ext) {
        f32 rad = radius;
        s32 num = sweepContactCount;
        Hit47 *out = &sweepContacts[num];
        Node47 *node;
        Pln47 *planes;
        s32 n;

        sweepMesh = owner->obj;
        node = sweepMesh->nodes;
        n = sweepMesh->count;
        planes = sweepMesh->planes;
        while (--n != -1) {
            if (!(node->flags & 1)) {
                Pln47 *pl = &planes[node->plane];
                dist = pl->a * x + pl->b * y + pl->c * z + pl->d;
                if (__builtin_fabsf(dist) < rad) {
                    f32 nr = (f32)node->s.r * (f32)node->s.r;
                    f32 ex = x - node->s.x;
                    f32 ey = y - node->s.y;
                    f32 ez = z - node->s.z;
                    if (ex * ex + ey * ey + ez * ez < nr + ext) {
                        if (num >= 1000) {
                            break;
                        }
                        out->obj = sweepMesh;
                        out->node = node;
                        out->owner = owner;
                        out++;
                        num++;
                    }
                }
            }
            node++;
        }
        sweepContactCount = num;
    }
}
