typedef struct { s32 a; s32 b; s32 c; } Ent;
extern Ent gEffectTargetFlagSets[];
extern s32 D_80045C38;
s32 allGameFlagsMatch(s32);

/* Finds the first effect target flag set whose flags all match, and returns whether it is not the currently active set. */ s32 isNewEffectTargetSet(void) {
    s32 setIndex;
    for (setIndex = 0; gEffectTargetFlagSets[setIndex].a != 0; setIndex++) {
        if (allGameFlagsMatch(gEffectTargetFlagSets[setIndex].a) != 0) {
            return setIndex != D_80045C38;
        }
    }
    return 0;
}
