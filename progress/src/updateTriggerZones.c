typedef struct { f32 x, y, z; } V3_80242BDC;
typedef struct O80242BDC O80242BDC;
typedef struct {
    s32 flags;
    u32 state;
    s32 unk8;
    s32 zone;
    u8 box[0x18];
    V3_80242BDC pos;
    s32 unk34;
    u8 pad38[8];
    s32 (*check)(O80242BDC *);
} E80242BDC;
typedef struct { u8 pad[0x14]; s16 unk14; } S80242BDC;
typedef struct { u8 pad0[0x7A]; s16 unk7A; u8 pad7C[8]; S80242BDC *unk84; S80242BDC *unk88; } M80242BDC;
struct O80242BDC { u8 pad0[8]; s32 unk8; M80242BDC *model; E80242BDC *ent; u8 pad14[0x3C]; };
typedef struct { s32 flags; s32 state; u8 pad[0x54]; } R80242BDC;
typedef struct { u8 pad[0x24]; V3_80242BDC pos; } P80242BDC;
extern s32 gLoadedEventCount;
extern s32 D_8002D484;
extern s32 activeModelSlot;
extern O80242BDC D_8006A9D8[];
extern R80242BDC gEventRecordPool[];
extern P80242BDC levelTarget;
extern u8 stepperSoundOrigin[];
s32 pointInZoneBox(f32, f32, f32, void *);
f32 vecDistSqWithin(void *, V3_80242BDC *, s32);
void func_802457C8(O80242BDC *);

/* True when a trigger is armed: its flag 0x80 is set, or its model's linked entry has the 0xD9 marker. */
static __inline__ s16 triggerIsArmed(E80242BDC *e, M80242BDC *m) {
    s32 r = 0;
    if (e->flags & 0x80) {
        r = 1;
    } else if (m->unk88 != NULL && m->unk88->unk14 == 0xD9) {
        r = 1;
    }
    return r;
}

/* Per-frame update of the trigger zones: each entry fires when the player enters its box or point and is cleared when they leave, and linked render-state entries are reset from their flags. */
void updateTriggerZones(void) {
    s32 i;

    for (i = 0; i < D_8002D484; i++) {
        O80242BDC *o = &D_8006A9D8[i];
        E80242BDC *e = o->ent;
        M80242BDC *m = o->model;
        s32 inside;
        V3_80242BDC pos;

        if (e == NULL || m == NULL || e->state == 0x7F) {
            continue;
        }
        if (m->unk7A == 0x7F) {
            if (!(e->flags & 0x20)) {
                e->state = m->unk7A;
            }
            continue;
        }
        m->unk84->unk14 = 0;
        if (e->zone != activeModelSlot) {
            continue;
        }
        if (e->flags & 1) {
            pos.x = e->pos.x;
            pos.y = e->pos.y;
            pos.z = e->pos.z;
            inside = vecDistSqWithin(stepperSoundOrigin, &pos, e->unk34);
        } else {
            inside = pointInZoneBox(levelTarget.pos.x, levelTarget.pos.y - *(f32 *)0x2027F0, levelTarget.pos.z, e->box);
        }
        switch (e->state) {
        case 0:
            if (inside) {
                if (e->check(o)) {
                    e->state = 1;
                    if (triggerIsArmed(e, m) && o->unk8 == 0) {
                        func_802457C8(o);
                        o->unk8 = 1;
                    }
                }
            }
            break;
        case 1:
            if (o->unk8 == 0) {
                func_802457C8(o);
                o->unk8 = 1;
            }
            if (!inside) {
                e->state = 2;
                if (e->flags & 0x20) {
                    e->state = 0;
                }
            }
            break;
        case 2:
            if (e->flags & 0x20) {
                e->state = 0;
            }
            break;
        }
    }
    {
        s32 rIdx;
        for (rIdx = 0; rIdx < gLoadedEventCount; rIdx++) {
            R80242BDC *r = &gEventRecordPool[rIdx];
            if (r->flags & 0x80) {
                r->state = (r->flags & 0x20) ? 0 : 2;
            }
        }
    }
}
