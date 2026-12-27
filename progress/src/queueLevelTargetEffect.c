typedef struct { u8 pad0[0x3A0]; f32 unk3A0; u8 pad3A4[0x68]; s32 unk40C; s32 unk410; u8 pad414[0x11EC]; f32 unk1600; } Anim;
typedef struct { u8 pad0[0x30]; Anim *anim; } Actor;
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0x1C]; f32 m[9]; } Body;
typedef struct { s32 unk0; u8 pad4[0x12]; s16 unk16; u8 pad18[0x368]; f32 unk380; } Ctl;
extern s32 gInputFlags;
extern s32 gInputEffectLatched;
extern Ctl sweepContacts;
extern Actor animSlotIndices;
extern Body levelTarget;
void transformDirByMatrix(f32, f32, f32, void *, void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* Once per button press (input 0x80, latch gInputEffectLatched), projects the level target into view space and queues the matching effect; input 1 or 2 selects the drop or raise variant. */ void queueLevelTargetEffect(void) {
    f32 targetPos[3];

    if ((gInputFlags & 0x80) && gInputEffectLatched == 0 && sweepContacts.unk16 != 0 && sweepContacts.unk0 != 0) {
        animSlotIndices.anim->unk410 = 0;
        animSlotIndices.anim->unk40C = 0;
        transformDirByMatrix(levelTarget.x, levelTarget.y, levelTarget.z, targetPos, levelTarget.m);
        gInputEffectLatched = 1;
        if (gInputFlags & 1) {
            levelTarget.x = 0;
            levelTarget.y = 0;
            levelTarget.z = 0;
            if (targetPos[2] > *(f32 *)0x218430) {
                targetPos[2] = *(f32 *)0x218430;
            }
            animSlotIndices.anim->unk3A0 = targetPos[2];
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x22, 0xA, 0xA, 2);
            sweepContacts.unk380 = *(f32 *)0x218434;
        } else if (gInputFlags & 2) {
            if (targetPos[2] < *(f32 *)0x218438) {
                targetPos[2] = *(f32 *)0x218438;
            }
            animSlotIndices.anim->unk1600 = *(f32 *)0x21843C;
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x65, 0xA, 0xA, 2);
            sweepContacts.unk380 = *(f32 *)0x218440;
        } else {
            animSlotIndices.anim->unk3A0 = 0.0f;
            queueEffectRequest(&levelTarget, &animSlotIndices, 0xF, 0xA, 0x14, 2);
            sweepContacts.unk380 = *(f32 *)0x218444;
        }
    }
}
