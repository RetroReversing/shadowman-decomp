extern s32 gSkillTier;
void setGameFlag(s32);

/* Sets the game flags for every skill tier up to the current gSkillTier; higher tiers fall through to set the lower ones too. */ void applySkillTierFlags(void) {
    switch (gSkillTier) {
    case 6:
        setGameFlag(0x84);
    case 5:
        setGameFlag(0x85);
    case 4:
        setGameFlag(0x86);
    case 3:
        setGameFlag(0x87);
    case 2:
        setGameFlag(0x88);
    case 1:
        setGameFlag(0x89);
    }
}
