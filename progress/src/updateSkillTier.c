extern s32 gameFlagIsSet(s32);
extern s32 gSkillTier;

/* Sets gSkillTier from the highest skill game flag that is set (0x84 gives tier 6 down to 0x89 for tier 1), or 0 if none is set. */ void updateSkillTier(void) {
    gSkillTier = 0;
    if (gameFlagIsSet(0x84)) {
        gSkillTier = 6;
    } else if (gameFlagIsSet(0x85)) {
        gSkillTier = 5;
    } else if (gameFlagIsSet(0x86)) {
        gSkillTier = 4;
    } else if (gameFlagIsSet(0x87)) {
        gSkillTier = 3;
    } else if (gameFlagIsSet(0x88)) {
        gSkillTier = 2;
    } else if (gameFlagIsSet(0x89)) {
        gSkillTier = 1;
    }
}
