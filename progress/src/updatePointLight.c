/* identical to updatePointLightFragment (matched), with its names changed by decompdecomp */
extern void *gLightStamp;
void resetPointLightState(void *);
void updateFragmentBlink(void *);
int isPointInStepHeightBox(void *);
void applyPointLight(void *);
/* Per-frame point light update: resets the light if its kind does not match the default, otherwise blinks it and applies the light when its step-height probe is clear. */ void updatePointLight(char *light) {
    if (*(void **)(light + 0x30) != gLightStamp) {
        resetPointLightState(light);
    } else {
        updateFragmentBlink(light);
        if (isPointInStepHeightBox(light)) {
            applyPointLight(light);
        }
    }
}
