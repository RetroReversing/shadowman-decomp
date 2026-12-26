typedef struct {
    u8 pad00[0xC];
    s16 x;
    s16 y;
    s16 z;
    u16 radius;
    s32 records;
    s32 pad18;
    void *planes;
} CollisionData;

typedef struct {
    u8 pad0;
    u8 flags;
    u8 pad2[6];
    u16 planeIndex;
    s16 x;
    s16 y;
    s16 z;
    u16 radius;
} CollRecord;

typedef struct {
    f32 nx, ny, nz, d;
} CollPlane;

typedef struct {
    void *obj;
    void *owner;
    void *record;
} CollEntry;

typedef struct {
    u8 pad00[0xC];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 pad18[0x1C];
    f32 mtx[9];
    f32 posX;
    f32 posY;
    f32 posZ;
    CollisionData *coll;
} Actor;

extern CollEntry sweepContacts[1000];
extern s32 sweepContactCount;
extern void *sweepMesh;

extern float sqrtf(float);

void func_8023A0DC(f32, f32, f32, void *, void *);
void mtxRotateVec(void *, void *, void *);

void func_8023512C(Actor *a, Actor *b, s32 start, s32 count)
{
    f32 sa[4];
    f32 sb[4];
    f32 rel[4];
    f32 *relPtr = rel;
    f32 loc[3];
    f32 scale;
    f32 rad;
    f32 tmp;
    f32 dd;
    f32 vx, vy, vz;
    f32 rb, r2, bx, by, bz;
    f32 rr, dx, dy, dz;
    CollisionData *cd;
    s16 *src;
s16 *__repair_phase_src;

    cd = a->coll;
    sa[0] = cd->x;
    src = &cd->x;
    {
        f32 *dst = sa;
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = (u16)src[3];
    }
    cd = b->coll;
    sb[0] = cd->x;
    __repair_phase_src = &cd->x;
    sb[1] = __repair_phase_src[1];
    sb[2] = __repair_phase_src[2];
    sb[3] = (u16)__repair_phase_src[3];

    rad = sqrtf(a->velX * a->velX + a->velY * a->velY + a->velZ * a->velZ);
    sa[3] += rad;
    func_8023A0DC(sa[0], sa[1], sa[2], relPtr, a->mtx);
    rel[0] = (rel[0] + a->posX) - b->posX;
    rel[1] = (rel[1] + a->posY) - b->posY;
    rel[2] = (rel[2] + a->posZ) - b->posZ;
    mtxRotateVec(relPtr, loc, b->mtx);

    tmp = sb[3];
    rb = tmp * tmp;
    tmp = sb[0] - loc[0];
    bx = tmp * tmp;
    tmp = sb[1] - loc[1];
    by = tmp * tmp;
    tmp = sb[2] - loc[2];
    bz = tmp * tmp;
    scale = sa[3] * sa[3] * 4.0f;
    count--;
    bx += by;
    dd = bx + bz;
    if (dd < rb + scale) {
        CollRecord *rec;
        CollPlane *planes;
        CollPlane *p;
        CollisionData *col;
        f32 lx, ly, lz;
        lx = loc[0];
        ly = loc[1];
        lz = loc[2];
        rad = sa[3];
        col = b->coll;
        sweepMesh = col;
        rec = (CollRecord *)col->records + start;
        planes = col->planes;
        for (; count != -1; count--) {
            if (!(rec->flags & 1)) {
                p = &planes[rec->planeIndex];
                dd = p->nx * lx + p->ny * ly + p->nz * lz + p->d;
                if (__builtin_fabsf(dd) < rad) {
                    tmp = lx - rec->x;
                    dx = tmp * tmp;
                    tmp = ly - rec->y;
                    dy = tmp * tmp;
                    tmp = lz - rec->z;
                    dz = tmp * tmp;
                    rb = (f32)rec->radius * (f32)rec->radius;
                    if (dx + dy + dz < rb + scale) {
                        if (sweepContactCount >= 1000) {
                            return;
                        }
                        sweepContacts[sweepContactCount].obj = sweepMesh;
                        sweepContacts[sweepContactCount].record = rec;
                        sweepContacts[sweepContactCount].owner = b;
                        sweepContactCount++;
                    }
                }
            }
            rec++;
        }
    }
}
