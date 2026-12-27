extern int gLightStamp;
void resetPointLightState(void *);
int isPointInStepHeightBox(void *);
void applyPointLight(void *);
/* Updates a stamped point light fragment: resets it when its stamp is stale, otherwise applies the light once it is clear. */ void updateStampedPointLight(void *frag) {
    if (*(int *)((char *)frag + 0x30) != gLightStamp) {
        resetPointLightState(frag);
    } else if (isPointInStepHeightBox(frag)) {
        applyPointLight(frag);
    }
}
