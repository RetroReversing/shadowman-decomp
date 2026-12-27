typedef struct { f32 x, y, z; } Vec3f;
extern s32 currentLevel;
extern void setGameFlag(s32);
extern void recordFragmentImpact(Vec3f *v, s32 a);
extern s32 tickStepperTimer(void *a);
extern void finishStepperState(void *a);
extern void resetActorControlFlags(void *a);

/* Advances a stepper sequence one state per call: start the impact, wait for the
 * timer, then finish. Returns 1 when the sequence has no owner. */
s32 updateStepperSequence(char *seq) {
    char *owner = *(char **)(seq + 0xC);
    if (owner == 0) {
        return 1;
    }
{
    char *src = *(char **)(owner + 0x6C);
    Vec3f impactPos;
    switch ((u32)(*(s32 *)(seq + 8))) {
    case 0:
        break;
    case 1:
        if (currentLevel == 0 && *(u8 *)(src + 0x40) == 0x24) {
            setGameFlag(0x8C);
        } else {
            impactPos = **(Vec3f **)(owner + 0x6C);
            recordFragmentImpact(&impactPos, 0x7F);
        }
        *(s32 *)(seq + 8) = 2;
        break;
    case 2:
        if (tickStepperTimer(seq) != 0) {
            resetActorControlFlags(src);
            *(s32 *)(seq + 8) = 3;
        }
        break;
    case 3:
        finishStepperState(seq);
        break;
    }
}
return 1;
}
