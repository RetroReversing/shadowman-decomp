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

extern CollEntry D_8005EA80[1000];
extern s32 D_8006196C;
extern void *D_80061A10;

void func_8023A0DC(f32, f32, f32, void *, void *);
void func_80239FCC(void *, void *, void *);

void func_8023512C(Actor *a, Actor *b, s32 start, s32 count)
{
    f32 sa[4];
    f32 sb[4];
    f32 rel[3];
    f32 loc[3];
    f32 dx, dy, dz;
    f32 rr;
    f32 scale;
    CollisionData *cd;
    s16 *src;
s16 *__repair_phase_src;

    { long long phantom_wide = start; }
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

    sa[3] += sqrtf(a->velX * a->velX + a->velY * a->velY + a->velZ * a->velZ);
    func_8023A0DC(sa[0], sa[1], sa[2], rel, a->mtx);
    rel[0] = (rel[0] + a->posX) - b->posX;
    rel[1] = (rel[1] + a->posY) - b->posY;
    rel[2] = (rel[2] + a->posZ) - b->posZ;
    func_80239FCC(rel, loc, b->mtx);

    rr = sb[3] * sb[3];
    dx = sb[0] - loc[0];
    dy = sb[1] - loc[1];
    dz = sb[2] - loc[2];
    scale = sa[3] * sa[3] * *(f32 *)0x2023A8;
    count--;
    if (dx * dx + dy * dy + dz * dz < rr + scale) {
        CollRecord *rec;
        CollPlane *planes;
        f32 rad = sa[3];
        f32 ly = loc[1];
        f32 lx = loc[0];
        f32 lz = loc[2];
        cd = b->coll;
        D_80061A10 = cd;
        rec = (CollRecord *)cd->records;
        rec += start;
        planes = cd->planes;
        for (; count != -1; count--) {
            do { do { if (!(rec->flags & 1)) {
                CollPlane *p = &planes[rec->planeIndex];
                if (__builtin_fabsf(p->d + (p->nx * lx + p->ny * ly + p->nz * lz)) < rad) {
                    rr = rec->radius;
                    rr = rr * rr;
                    dx = lx - rec->x;
                    dy = ly - rec->y;
                    dz = lz - rec->z;
                    if (dx * dx + dy * dy + dz * dz < rr + scale) {
                        if (D_8006196C >= 1000) {
                            return;
                        }
                        D_8005EA80[D_8006196C].obj = cd;
                        D_8005EA80[D_8006196C].record = rec;
                        D_8005EA80[D_8006196C].owner = b;
                        D_8006196C++;
                    }
                }
            } } while (0); } while (0);
            rec++;
        }
    }
}
