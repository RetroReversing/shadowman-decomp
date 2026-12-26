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

extern CollEntry gSweepContacts[1000];
extern s32 gSweepContactCount;
extern void *gSweepMesh;

extern float sqrtf(float);

void mtxMulPoint(f32, f32, f32, void *, void *);
void mtxRotateVec(void *, void *, void *);

/* Collects collision records of `target` that lie within the swept sphere of `mover`, appending them to gSweepContacts (capped at 1000 entries). */ void collectSweepContacts(Actor *mover, Actor *target, s32 firstRecord, s32 recordCount)
{
    f32 sa[4];
    f32 sb[4];
    f32 relPos[4];
    f32 *relPosPtr = relPos;
    f32 localPos[3];
    f32 scale;
    f32 sweepRadius;
    f32 tmp;
    f32 dd;
    f32 vx, vy, vz;
    f32 rb, r2, bx, by, bz;
    f32 rr, dx, dy, dz;
    CollisionData *cd;
    s16 *src;
s16 *__repair_phase_src;

    cd = mover->coll;
    sa[0] = cd->x;
    src = &cd->x;
    {
        f32 *dst = sa;
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = (u16)src[3];
    }
    cd = target->coll;
    sb[0] = cd->x;
    __repair_phase_src = &cd->x;
    sb[1] = __repair_phase_src[1];
    sb[2] = __repair_phase_src[2];
    sb[3] = (u16)__repair_phase_src[3];

    sweepRadius = sqrtf(mover->velX * mover->velX + mover->velY * mover->velY + mover->velZ * mover->velZ);
    sa[3] += sweepRadius;
    mtxMulPoint(sa[0], sa[1], sa[2], relPosPtr, mover->mtx);
    relPos[0] = (relPos[0] + mover->posX) - target->posX;
    relPos[1] = (relPos[1] + mover->posY) - target->posY;
    relPos[2] = (relPos[2] + mover->posZ) - target->posZ;
    mtxRotateVec(relPosPtr, localPos, target->mtx);

    tmp = sb[3];
    rb = tmp * tmp;
    tmp = sb[0] - localPos[0];
    bx = tmp * tmp;
    tmp = sb[1] - localPos[1];
    by = tmp * tmp;
    tmp = sb[2] - localPos[2];
    bz = tmp * tmp;
    scale = sa[3] * sa[3] * 4.0f;
    recordCount--;
    bx += by;
    dd = bx + bz;
    if (dd < rb + scale) {
        CollRecord *rec;
        CollPlane *planes;
        CollPlane *p;
        CollisionData *col;
        f32 lx, ly, lz;
        lx = localPos[0];
        ly = localPos[1];
        lz = localPos[2];
        sweepRadius = sa[3];
        col = target->coll;
        gSweepMesh = col;
        rec = (CollRecord *)col->records + firstRecord;
        planes = col->planes;
        for (; recordCount != -1; recordCount--) {
            if (!(rec->flags & 1)) {
                p = &planes[rec->planeIndex];
                dd = p->nx * lx + p->ny * ly + p->nz * lz + p->d;
                if (__builtin_fabsf(dd) < sweepRadius) {
                    tmp = lx - rec->x;
                    dx = tmp * tmp;
                    tmp = ly - rec->y;
                    dy = tmp * tmp;
                    tmp = lz - rec->z;
                    dz = tmp * tmp;
                    rb = (f32)rec->radius * (f32)rec->radius;
                    if (dx + dy + dz < rb + scale) {
                        if (gSweepContactCount >= 1000) {
                            return;
                        }
                        gSweepContacts[gSweepContactCount].obj = gSweepMesh;
                        gSweepContacts[gSweepContactCount].record = rec;
                        gSweepContacts[gSweepContactCount].owner = target;
                        gSweepContactCount++;
                    }
                }
            }
            rec++;
        }
    }
}
