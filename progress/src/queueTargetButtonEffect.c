typedef struct { u16 a; u16 flags; } E;
typedef struct { char p0[4]; s16 idx; char p1[0x2A]; E *tbl; } S;
extern s32 gInputPressed;
extern S animSlotIndices;
extern char levelTarget[];
extern u8 gSlotParamsLocked;
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* When the target is idle and the 0x200 input is pressed, queues the button effect; a different effect is used while the anim slot has flag 4 set. */ void queueTargetButtonEffect(void) {
    if (gSlotParamsLocked == 0) {
        if (*(u16 *)((char *)animSlotIndices.tbl + animSlotIndices.idx * 0x38 + 4) & 4) {
            if (gInputPressed & 0x200) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0xE5, 0xA, 0x14, 1);
            }
        } else if (gInputPressed & 0x200) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xE3, 0xA, 0, 1);
        }
    }
}
