typedef struct { f32 x, y, z; } Vec47;
typedef struct { s16 x, y, z; u16 r; } Sph47;
typedef struct { f32 a, b, c, d; } Pln47;
typedef struct { u8 pad0; u8 flags; u8 pad2[6]; u16 plane; Sph47 s; } Node47;
typedef struct { u8 pad0[0xC]; Sph47 s; Node47 *nodes; u8 pad18[4]; Pln47 *planes; u8 pad20[0x10]; u16 count; } Obj47;
typedef struct { u8 pad0[0x34]; s32 m34; u8 pad38[0x2C]; Obj47 *obj; } Owner47;
typedef struct { Obj47 *obj; void *owner; Node47 *node; } Hit47;
void worldToLocalPoint(s32, Vec47 *, void *);
extern Hit47 gSweepContacts[];
extern s32 gSweepContactCount;
extern Obj47 *gSweepMesh;

/* Collects the mesh nodes whose spheres and planes touch a sphere at xform/radius. */
void gatherSweepContacts(s32 xform, f32 radius, Owner47 *owner) {
    Vec47 pos;
    Sph47 *sphere;
    f32 slack, x, y, z, objRadiusSq, dx, dy, dz, dist;

    worldToLocalPoint(xform, &pos, &owner->m34);
    sphere = &owner->obj->s;
    slack = radius * radius * *(f32 *)0x2023AC;
    objRadiusSq = (f32)sphere->r * (f32)sphere->r;
    x = pos.x;
    dx = sphere->x - x;
    y = pos.y;
    dy = sphere->y - y;
    z = pos.z;
    dz = sphere->z - z;
    dist = dx * dx + dy * dy + dz * dz;
    if (dist < objRadiusSq + slack) {
        f32 planeReach = radius;
        s32 count = gSweepContactCount;
        Hit47 *hit = &gSweepContacts[count];
        Node47 *node;
        Pln47 *planes;
        s32 remaining;

        gSweepMesh = owner->obj;
        node = gSweepMesh->nodes;
        remaining = gSweepMesh->count;
        planes = gSweepMesh->planes;
        while (--remaining != -1) {
            if (!(node->flags & 1)) {
                Pln47 *plane = &planes[node->plane];
                dist = plane->a * x + plane->b * y + plane->c * z + plane->d;
                if (__builtin_fabsf(dist) < planeReach) {
                    f32 nodeRadiusSq = (f32)node->s.r * (f32)node->s.r;
                    f32 ex = x - node->s.x;
                    f32 ey = y - node->s.y;
                    f32 ez = z - node->s.z;
                    if (ex * ex + ey * ey + ez * ez < nodeRadiusSq + slack) {
                        if (count >= 1000) {
                            break;
                        }
                        hit->obj = gSweepMesh;
                        hit->node = node;
                        hit->owner = owner;
                        hit++;
                        count++;
                    }
                }
            }
            node++;
        }
        gSweepContactCount = count;
    }
}
