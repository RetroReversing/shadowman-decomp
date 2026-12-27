extern s32 spawnTriggersDisabled;
extern s32 D_8007C8FC;
extern s32 D_8007C2F8;
extern s32 fragVariantTimer;
extern s32 fragVariant;
extern s32 fragVariantPeriod;
extern s32 gFragDecaySteps;
s32 func_8011BEDC();
void setFragmentVariant(s32, s32);

/* Counts down the fragment variant timer while spawn triggers are disabled for this owner, and cycles the variant when it runs out. */ void updateFragmentVariant(s32 owner) {
    if (spawnTriggersDisabled != 0 && D_8007C8FC == owner) {
        if (D_8007C2F8 == 1) {
            fragVariantTimer -= gFragDecaySteps;
            if (fragVariantTimer < 0) {
                fragVariantTimer = fragVariantPeriod;
                fragVariant = func_8011BEDC() & 3;
                setFragmentVariant(owner, (u8)(fragVariant + 1));
            }
            return;
        }
    }
    setFragmentVariant(owner, 1);
}
