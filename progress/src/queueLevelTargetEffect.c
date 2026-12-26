typedef struct { u8 pad0[0x3A0]; f32 unk3A0; u8 pad3A4[0x68]; s32 unk40C; s32 unk410; u8 pad414[0x11EC]; f32 unk1600; } Anim;
typedef struct { u8 pad0[0x30]; Anim *anim; } Actor;
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0x1C]; f32 m[9]; } Body;
typedef struct { s32 unk0; u8 pad4[0x12]; s16 unk16; u8 pad18[0x368]; f32 unk380; } Ctl;
extern s32 gInputFlags;
extern s32 D_800458AC;
extern Ctl D_80044EB0;
extern Actor effectMatrices;
extern Body levelTarget;
void transformVecByMatrix(f32, f32, f32, void *, void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* Once per button press (input 0x80, latch D_800458AC), projects the level target into view space and queues the matching effect; input 1 or 2 selects the drop or raise variant. */ void queueLevelTargetEffect(void) {
    f32 targetPos[3];

    if ((gInputFlags & 0x80) && D_800458AC == 0 && D_80044EB0.unk16 != 0 && D_80044EB0.unk0 != 0) {
        effectMatrices.anim->unk410 = 0;
        effectMatrices.anim->unk40C = 0;
        transformVecByMatrix(levelTarget.x, levelTarget.y, levelTarget.z, targetPos, levelTarget.m);
        D_800458AC = 1;
        if (gInputFlags & 1) {
            levelTarget.x = 0;
            levelTarget.y = 0;
            levelTarget.z = 0;
            if (targetPos[2] > *(f32 *)0x218430) {
                targetPos[2] = *(f32 *)0x218430;
            }
            effectMatrices.anim->unk3A0 = targetPos[2];
            queueEffectRequest(&levelTarget, &effectMatrices, 0x22, 0xA, 0xA, 2);
            D_80044EB0.unk380 = *(f32 *)0x218434;
        } else if (gInputFlags & 2) {
            if (targetPos[2] < *(f32 *)0x218438) {
                targetPos[2] = *(f32 *)0x218438;
            }
            effectMatrices.anim->unk1600 = *(f32 *)0x21843C;
            queueEffectRequest(&levelTarget, &effectMatrices, 0x65, 0xA, 0xA, 2);
            D_80044EB0.unk380 = *(f32 *)0x218440;
        } else {
            effectMatrices.anim->unk3A0 = 0.0f;
            queueEffectRequest(&levelTarget, &effectMatrices, 0xF, 0xA, 0x14, 2);
            D_80044EB0.unk380 = *(f32 *)0x218444;
        }
    }
}
