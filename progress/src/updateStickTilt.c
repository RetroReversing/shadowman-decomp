extern s32 gInputFlags;
extern f32 stickTiltX;
extern f32 stickTiltZ;
extern f32 stickTiltXAmount;
extern f32 stickTiltZAmount;

/* Sets the stick tilt from the d-pad or stick input flags: each axis tilts toward its positive or negative amount, or is left unchanged when neither direction is pressed. */ void updateStickTilt(void) {
    if (gInputFlags & 1) {
        stickTiltZ = stickTiltZAmount;
    } else if (gInputFlags & 2) {
        stickTiltZ = -stickTiltZAmount;
    }
    if (gInputFlags & 8) {
        stickTiltX = stickTiltXAmount;
    } else if (gInputFlags & 4) {
        stickTiltX = -stickTiltXAmount;
    }
}
