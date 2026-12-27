typedef struct { f32 x, y, z; } Vec_80250150;
typedef struct { Vec_80250150 pos; f32 unkC; f32 unk10; s32 unk14; } Emit_80250150;
typedef struct { u8 pad0[0x18]; Vec_80250150 rot; Vec_80250150 pos; } Obj_80250150;
typedef struct { u8 pad0[8]; Obj_80250150 *obj; u8 padC[0xA]; s16 state; } Task_80250150;
typedef struct { u8 pad0[0xC]; Vec_80250150 unkC; Vec_80250150 rot; Vec_80250150 pos; } Cam_80250150;
extern Emit_80250150 D_8002DC8C;
extern Emit_80250150 D_8002DCA4;
extern u8 D_8004AEA0[];
extern u8 gRotationMatrix[];
extern s32 D_80072C44;
extern Vec_80250150 gEffectPosOffset;
extern Vec_80250150 gEffectBaseAngles;
extern Cam_80250150 levelTarget;
s32 queuePointEffect(u8 *, s32, s32);
s32 lookupEntryWordForKey(void *, s32);
void advanceTrackPlayback(Emit_80250150 *);
void getLookAngles(Emit_80250150 *, Emit_80250150 *, Vec_80250150 *);
void setYRotationMatrix(f32);
void mtxMulPoint(f32, f32, f32, Vec_80250150 *, void *);

/* Task update: on first run it starts the looping sound and the point effect; each frame it places the actor and camera look target from the tracked points D_8002DC8C and D_8002DCA4. */ void updateLookTargetTask(Task_80250150 *task) {
    Obj_80250150 *obj = task->obj;

    if (task->state == 0) {
        s32 soundHandle = lookupEntryWordForKey(D_8004AEA0, 0x135);
        D_8002DC8C.unk14 = soundHandle;
        D_8002DCA4.unk14 = soundHandle;
        task->state++;
        D_80072C44 = queuePointEffect((u8 *)&obj->pos, 0x7F, 0x145);
    } else {
        Vec_80250150 offset;
        f32 eyeHeight;
        f32 offsetRadius;

        advanceTrackPlayback(&D_8002DC8C);
        advanceTrackPlayback(&D_8002DCA4);
        obj->pos.x = D_8002DC8C.pos.x;
        eyeHeight = *(f32 *)0x2031B0;
        obj->pos.y = D_8002DC8C.pos.y - *(f32 *)0x2031AC + eyeHeight;
        obj->pos.z = D_8002DC8C.pos.z;
        getLookAngles(&D_8002DC8C, &D_8002DCA4, &obj->rot);
        levelTarget.rot.x = obj->rot.x;
        levelTarget.rot.y = obj->rot.y;
        levelTarget.rot.z = obj->rot.z;
        setYRotationMatrix(obj->rot.y);
        mtxMulPoint(0.0f, *(f32 *)0x2031B4, 170.0f, &offset, gRotationMatrix);
        levelTarget.pos.x = D_8002DC8C.pos.x + offset.x;
        levelTarget.pos.y = D_8002DC8C.pos.y + offset.y + eyeHeight;
        levelTarget.pos.z = D_8002DC8C.pos.z + offset.z;
        offsetRadius = *(f32 *)0x2031B8;
        mtxMulPoint(0.0f, offsetRadius, offsetRadius, &offset, gRotationMatrix);
        gEffectPosOffset.x = D_8002DC8C.pos.x + offset.x;
        gEffectPosOffset.y = D_8002DC8C.pos.y + offset.y + eyeHeight;
        gEffectPosOffset.z = D_8002DC8C.pos.z + offset.z;
        obj->rot.y += *(f32 *)0x2031BC;
        gEffectBaseAngles.x = obj->rot.x;
        gEffectBaseAngles.y = obj->rot.y;
        gEffectBaseAngles.z = obj->rot.z;
        levelTarget.unkC.x = 0.0f;
        levelTarget.unkC.y = 0.0f;
        levelTarget.unkC.z = 0.0f;
    }
}
