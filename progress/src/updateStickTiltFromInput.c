extern s32 gInputFlags;
extern f32 stickTiltX;
extern f32 stickTiltZ;
extern f32 stickTiltXAmount;
extern f32 stickTiltZAmount;

/* Sets the stick tilt steps from the input flags: bits 1/2 (left/right) drive stickTiltZ, bits 4/8 (up/down) drive stickTiltX, each scaled by its speed constant. */
void updateStickTiltFromInput(void) {
    if (gInputFlags & 1) {
        stickTiltZ = stickTiltZAmount;
    } else if (gInputFlags & 2) {
        stickTiltZ = -stickTiltZAmount;
    }
    if (gInputFlags & 8) {
        stickTiltX = stickTiltXAmount * *(f32 *)0x218538;
    } else if (gInputFlags & 4) {
        stickTiltX = -stickTiltXAmount * *(f32 *)0x21853C;
    }
}
