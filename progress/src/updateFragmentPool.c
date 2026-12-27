extern s32 gFragPool;
extern s32 fragPoolCount;
extern s32 gSavedVtxColorCount;
extern void updateFragmentLightStep(s32);
extern void updateTimedStepBoxLight(s32);
extern void applyLightInStepBox(s32);
extern void updateSequencedFragment(void *);
extern void updateStampedPointLight(void *);
extern void updateFragmentLight(void *);
extern void updatePointLightFragment(void *);
extern void updatePointLight(void *);
extern void updateFlickerLight(void *);
extern void updateLockOnSpotlight(void);

/* Runs one update step over every fragment in the pool. Each fragment is 0x5C bytes;
 * its type (u16 at offset 0, minus 2) picks the handler for that type. Types outside
 * 2..10 are skipped. */
void updateFragmentPool(void) {
    u8 *frag = (u8 *)gFragPool;
    s32 count;
    u32 i = 0;
    gSavedVtxColorCount = 0;
    if (fragPoolCount != 0) {
        do {
            s32 fragType = (s16)(*(u16 *)frag - 2);
            if ((u32)fragType < 9) {
                switch (fragType) {
                case 0: updateFragmentLightStep((s32)frag); break;
                case 1: updateTimedStepBoxLight((s32)frag); break;
                case 2: applyLightInStepBox((s32)frag); break;
                case 3: updateSequencedFragment(frag); break;
                case 4: updateStampedPointLight(frag); break;
                case 5: updateFragmentLight(frag); break;
                case 6: updatePointLightFragment(frag); break;
                case 7: updatePointLight(frag); break;
                case 8: updateFlickerLight(frag); break;
                }
            }
            frag += 0x5C;
            i++;
            count = fragPoolCount;
        } while (i < (u32)count);
    }
    updateLockOnSpotlight();
}
