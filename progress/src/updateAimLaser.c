typedef struct { f32 x, y, z; } BeamVec;
typedef struct { BeamVec pos; f32 unkC; f32 unk10; s32 handle; } BeamEmitter;
typedef struct { u8 pad0[0x18]; BeamVec rot; BeamVec pos; } BeamObject;
typedef struct { u8 pad0[8]; BeamObject *obj; u8 padC[0xA]; s16 state; } BeamTask;
typedef struct { f32 m[12]; } BeamMtx;

extern BeamEmitter D_8002DC8C;
extern BeamEmitter D_8002DCA4;
extern u8 D_8004AEA0[];
s32 lookupEntryWordForKey(void *, s32);
void advanceTrackPlayback(BeamEmitter *);
void getLookAngles(BeamEmitter *, BeamEmitter *, BeamVec *);
void mtxFromAngles(BeamVec *, BeamMtx *);
void spawnSizedParticle(BeamVec *, f32, f32, s32, s32, s32);

static inline void beamOffsetFromMtx(BeamVec *out, BeamMtx *mtx, f32 k) {
    out->x = mtx->m[2] * k;
    out->y = mtx->m[5] * k;
    out->z = mtx->m[8] * k;
}

/* Aim laser task: on the first run it allocates a handle and sets up both emitters. Each later
   run it moves the object to the first emitter, aims it at the second, and draws the beam end. */
void updateAimLaser(BeamTask *task) {
    BeamObject *obj = task->obj;

    if (task->state == 0) {
        s32 handle = lookupEntryWordForKey(D_8004AEA0, 0xF0);
        D_8002DC8C.handle = handle;
        D_8002DCA4.handle = handle;
        D_8002DC8C.unkC = 0.0f;
        D_8002DCA4.unkC = *(f32 *)0x2031C0;
        D_8002DC8C.unk10 = *(f32 *)0x2031C4;
        D_8002DCA4.unk10 = *(f32 *)0x2031C4;
        task->state++;
    } else {
        BeamMtx mtx;
        BeamVec dir;
        BeamVec offset;
        BeamVec end;
        BeamVec rot;
        f32 k;

        advanceTrackPlayback(&D_8002DC8C);
        advanceTrackPlayback(&D_8002DCA4);
        obj->pos.x = D_8002DC8C.pos.x;
        obj->pos.y = D_8002DC8C.pos.y - *(f32 *)0x2031C8;
        obj->pos.z = D_8002DC8C.pos.z;
        getLookAngles(&D_8002DC8C, &D_8002DCA4, &obj->rot);
        obj->rot.y -= *(f32 *)0x2031CC;
        rot = obj->rot;
        mtxFromAngles(&rot, &mtx);
        k = *(f32 *)0x2031D0;
        dir.x = dir.y = 0.0f;
        dir.z = k;
        beamOffsetFromMtx(&offset, &mtx, k);
        end.x = obj->pos.x + offset.x;
        end.y = obj->pos.y + offset.y;
        end.z = obj->pos.z + offset.z;
        spawnSizedParticle(&end, 2.0f, 600.0f, 255, 255, 255);
    }
}
