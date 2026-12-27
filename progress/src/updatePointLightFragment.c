extern void *gLightStamp;
void resetPointLightState(void *);
void updateAlternatingValueTimer(void *);
int isPointInStepHeightBox(void *);
void applyPointLight(void *);

/* Ticks a point-light fragment: if its owner pointer no longer matches gLightStamp, resets it; otherwise advances its alternating timer and applies the light while its point is clear. */
void updatePointLightFragment(char *fragment) {
    if (*(void **)(fragment + 0x30) != gLightStamp) {
        resetPointLightState(fragment);
    } else {
        updateAlternatingValueTimer(fragment);
        if (isPointInStepHeightBox(fragment)) {
            applyPointLight(fragment);
        }
    }
}
