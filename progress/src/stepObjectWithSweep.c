typedef struct { s32 x, y, z; } Words802972BC;
typedef struct { f32 x, y, z; } Vec802972BC;
typedef struct { Vec802972BC pos; u8 padC[0xC]; Vec802972BC vel; u8 pad24[0x24]; void *unk48; } Obj802972BC;
typedef struct { u8 pad0[0x14]; f32 unk14; } Glob802972BC;
extern s32 sweepHitFlag;
extern u8 D_80036C90[];
extern Glob802972BC pendingLevel;
void sweepSegmentFiltered(Vec802972BC *, Vec802972BC *, f32);
void initObjectOnSweepSurface(Obj802972BC *, s32);

/* Advances an object by its velocity for one step. The x move is skipped when the sweep hits, and an object with the surface sentinel is set onto the surface. */
void stepObjectWithSweep(Obj802972BC *obj) {
    Vec802972BC start;
    Vec802972BC end;

    end = obj->pos;
    start = end;
    end.x += obj->vel.x * pendingLevel.unk14;
    end.y += obj->vel.y * pendingLevel.unk14;
    end.z += obj->vel.z * pendingLevel.unk14;
    sweepSegmentFiltered(&start, &end, 1.0f);
    if (sweepHitFlag == 1) {
        if (obj->unk48 == D_80036C90) {
            initObjectOnSweepSurface(obj, 0);
        }
    } else {
        obj->pos.x += obj->vel.x * pendingLevel.unk14;
    }
    obj->pos.y += obj->vel.y * pendingLevel.unk14;
    obj->pos.z += obj->vel.z * pendingLevel.unk14;
}
