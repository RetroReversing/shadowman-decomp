typedef struct {
    u8 pad00[0xC];
    s16 qx;
    s16 qy;
    s16 qz;
    u16 qw;
    s32 base14;
    s32 pad18;
    void *planes;
} CollisionData;

typedef struct {
    u8 pad0;
    u8 flags;
    u8 pad2[6];
    u16 planeIndex;
    s16 px;
    s16 py;
    s16 pz;
    u16 radius;
} CollRecord;

typedef struct {
    void *obj;
    void *owner;
    s32 record;
} CollEntry;

typedef struct {
    u8 pad00[0xC];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 pad18[0x1C];
    u8 unk34[0x24];
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    CollisionData *unk64;
} Actor;

typedef struct {
    f32 q0[4];
    f32 q1[4];
    f32 v38;
    f32 v3C;
    f32 v40;
    f32 pad44;
    f32 v48;
    f32 v4C;
    f32 v50;
} LocalFrame;

extern CollEntry D_8005EA80[1000];
extern s32 D_8006196C;
extern void *D_80061A10;
extern f32 D_2023A8;

void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_80239FCC(f32 *, f32 *, void *);

void func_8023512C(Actor *arg0, Actor *arg1, s32 arg2, s32 arg3)
{
    LocalFrame f;
    CollisionData *cd0;
    CollisionData *cd1_1;
    CollisionData *cd1_2;
    s16 *qbase_1;
    s16 *qbase_2;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 scale;
    s32 recOff;
    CollRecord *rec;
    s16 *temp;

    cd0 = arg0->unk64;
    f.q0[0] = cd0->qx;
    temp = (s16 *)((u8 *)cd0 + 0xC);
    qbase_1 = temp;
    {
        f32 *dst = f.q0;
        dst[1] = qbase_1[1];
        dst[2] = qbase_1[2];
        dst[3] = (u16)qbase_1[3];
    }

    cd1_1 = arg1->unk64;
    f.q1[0] = cd1_1->qx;
    qbase_2 = (s16 *)((u8 *)cd1_1 + 0xC);
    f.q1[1] = qbase_2[1];
    f.q1[2] = qbase_2[2];
    f.q1[3] = (u16)qbase_2[3];

    f.q0[3] = f.q0[3] + sqrtf((arg0->unkC * arg0->unkC) + (arg0->unk10 * arg0->unk10) + (arg0->unk14 * arg0->unk14));

    func_8023A0DC(f.q0[0], f.q0[1], f.q0[2], &f.v38, &arg0->unk34);

    f.v38 = (f.v38 + arg0->unk58) - arg1->unk58;
    f.v3C = (f.v3C + arg0->unk5C) - arg1->unk5C;
    f.v40 = (f.v40 + arg0->unk60) - arg1->unk60;

    func_80239FCC(&f.v38, &f.v48, &arg1->unk34);

    dx = f.q1[0] - f.v48;
    dy = f.q1[1] - f.v4C;
    dz = f.q1[2] - f.v50;
    scale = (f.q0[3] * f.q0[3]) * (*(f32 *)0x2023A8);
    arg3--;
    if (((dx * dx) + (dy * dy) + (dz * dz)) < ((f.q1[3] * f.q1[3]) + scale)) {
        cd1_2 = arg1->unk64;
        D_80061A10 = cd1_2;
        recOff = cd1_2->base14 + (arg2 * 0x12);
        if (arg3 != -1) {
            rec = (CollRecord *)(recOff + 0x10);
            do {
                if ((rec->flags & 1) == 0) {
                    f32 dist;
                    f32 rx;
                    f32 ry;
                    f32 rz;
                    f32 r2;
                    dist = ((((f32 *)((f32 *)((u8 *)cd1_2->planes + (rec->planeIndex * 0x10))))[0] * f.v48) + (((f32 *)((f32 *)((u8 *)cd1_2->planes + (rec->planeIndex * 0x10))))[1] * f.v4C) + (((f32 *)((f32 *)((u8 *)cd1_2->planes + (rec->planeIndex * 0x10))))[2] * f.v50)) + ((f32 *)((f32 *)((u8 *)cd1_2->planes + (rec->planeIndex * 0x10))))[3];
                    if (dist < 0.0f) {
                        dist = -dist;
                    }
                    if (dist < f.q0[3]) {
                        rx = f.v48 - rec->px;
                        ry = f.v4C - rec->py;
                        rz = f.v50 - rec->pz;
                        r2 = rec->radius;
                        r2 = r2 * r2;
                        if (((rx * rx) + (ry * ry) + (rz * rz)) < (r2 + scale)) {
                            if (D_8006196C < 1000) {
                                CollEntry *entry;
                                entry = &D_8005EA80[D_8006196C];
                                entry->obj = cd1_2;
                                entry->record = recOff;
                                entry->owner = arg1;
                                D_8006196C = D_8006196C + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                rec = (CollRecord *)((u8 *)rec + 0x12);
                arg3--;
                recOff += 0x12;
            } while (arg3 != -1);
        }
    }
}
