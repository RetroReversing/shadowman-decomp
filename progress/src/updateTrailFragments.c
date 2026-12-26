typedef struct { f32 x, y, z; } V3;
typedef struct { s16 f0; u8 pad_2[2]; f32 px, py, pz; f32 f10; f32 f14; f32 f18; u8 f1C; u8 f1D; u8 f1E; u8 pad_1F; f32 qx, qy, qz; void *owner; s32 f30; u8 pad_34[0x14]; f32 f48; u8 pad_4C[0x10]; } Rec;
typedef struct { s32 state; u8 pad4[0xC]; V3 saved; u8 pad1C[0x10]; Rec *recs[3]; } Data;
typedef struct { u8 pad0[0x24]; V3 pos; u8 pad30[0x3C]; Data *data; u8 pad70; s8 f71; u8 pad72[8]; s16 f7A; } Obj;
typedef struct { u8 pad0[8]; Obj *obj; } Actor;
s32 playPositionalSound(s32, void *, s32);
s32 findFreeFragSlot();
extern s32 activeTeam;
extern V3 D_8002DFD8[];
extern char D_8002E008[];
extern void *activeSkin;
extern s32 D_80069738;
extern s32 gFragPool;

/* Keeps up to three fragment trail pieces following the object: the object drops and resets its trail, and while it is in the drift state the pieces are placed at its position and recycled from the fragment pool. */
void updateTrailFragments(Actor *emitter) {
    Obj *obj = emitter->obj;
    Data *data = obj->data;
    Rec *rec;
    s32 i;
    s32 idx;
    f32 startSize;

    switch (data->state) {
    case 0:
        data->saved = obj->pos;
        data->state = 1;
        obj->f7A = 0;
        break;
    case 1:
        if (obj->f7A == 1) {
            obj->pos = data->saved;
            data->state = 2;
            playPositionalSound(0x174, D_8002E008, 0);
        }
        break;
    case 2:
        obj->pos.z += gFragVelocityScale * *(f32 *)0x203914;
        if (*(f32 *)0x203918 < obj->pos.z - data->saved.z) {
            obj->f7A = 0;
            data->state = 1;
        }
        break;
    }
    if (data->state == 2) {
        i = 0;
        (void)&startSize;
        startSize = *(f32 *)0x20391C;
        do {
            rec = data->recs[i];
            if (obj->f71 == activeTeam && gFragPool == *(s32 *)((u8 *)activeSkin + 0x10)) {
                if (rec == NULL || rec->owner != emitter) {
                    idx = findFreeFragSlot();
                    if (idx != -1) {
                        rec = (Rec *)(gFragPool + idx * 0x5C);
                        data->recs[i] = rec;
                        rec->owner = emitter;
                        rec->f48 = rec->f18 = startSize;
                        rec->f0 = 6;
                        rec->f10 = *(f32 *)0x203920;
                        rec->f14 = *(f32 *)0x203924;
                        rec->f1C = 0xFF;
                        rec->f1D = 0xFF;
                        rec->f1E = 0xFF;
                        rec->qx = rec->px;
                        rec->qy = rec->py;
                        rec->qz = rec->pz;
                    }
                }
                if (rec != NULL) {
                    rec->px = obj->pos.x + D_8002DFD8[i].x;
                    rec->py = obj->pos.y + D_8002DFD8[i].y;
                    rec->pz = obj->pos.z + D_8002DFD8[i].z;
                }
            }
            if (rec != NULL) {
                rec->f30 = D_80069738 + 1;
            }
            i++;
        } while (i < 3);
    }
}
