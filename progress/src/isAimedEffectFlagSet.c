extern s32 isTargetAimed(void);
extern u16 gEffectFlags;

/* Returns 1 if the target is aimed and effect flag 0x400 is set, otherwise 0. */ s32 isAimedEffectFlagSet(void) {
    s32 result = 0;
    if (isTargetAimed() == 1) {
        if (gEffectFlags & 0x400) result = 1;
    }
    return result;
}
