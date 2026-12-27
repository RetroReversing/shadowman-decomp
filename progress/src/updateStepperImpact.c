typedef struct { f32 x, y, z; } Vec3f;
extern void recordFragmentImpact(Vec3f *v, s32 a);
extern s32 tickStepperTimer(void *a);
extern void finishStepperState(void *a);
extern void queueSoundWithPan(s32 a, s32 b, s32 c);
extern void queueStepperSound(s32 a, s32 b, s32 c, s32 d);
extern void resetActorControlFlags(s32 a);

/* Runs a stepper's impact sequence: records the hit point, waits out the stepper timer, plays the impact effects when the owner has the matching flags, then finishes the state. */ s32 updateStepperImpact(char *stepper) {
    char *owner = *(char **)(stepper + 0xC);
    if (owner == 0) {
        return 1;
    }
{
    Vec3f *ownerPos = *(Vec3f **)(owner + 0x6C);
    Vec3f impactPos;
    switch ((u32)(*(s32 *)(stepper + 8))) {
    case 0:
        break;
    case 1:
        impactPos = *ownerPos;
        recordFragmentImpact(&impactPos, 0x7F);
        *(s32 *)(stepper + 8) = 2;
        break;
    case 2:
        if (tickStepperTimer(stepper) != 0) {
            if (*(s32 *)((char *)ownerPos + 0x44) & 0x10010000) {
                queueSoundWithPan(0x65, 0x3F, 0x7FFF);
                queueStepperSound(10, 0x38, 1, 0x7F);
                resetActorControlFlags(*(s32 *)(owner + 0x6C));
            }
            *(s32 *)(stepper + 8) = 4;
        }
        break;
    case 3:
        finishStepperState(stepper);
        break;
    }
}
return 1;
}
