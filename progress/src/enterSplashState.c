void runSweepHandler(void *object, s32 event);
void spawnSplashEffects(void *object);

/* Forwards event 2 to the sweep handler; on the first entry, saves the object's two velocity components, zeroes them, and spawns splash effects. */
void enterSplashState(u8 *object, s32 event, s32 eventArg) {
    f32 zero;
    if (event == 2) {
        runSweepHandler(object, eventArg);
    }
    if (*(s8 *)(object + 0x51) == 0) {
        object[0x51] = object[0x51] + 1;
        *(f32 *)(object + 0x60) = *(f32 *)(object + 0x30);
        *(f32 *)(object + 0x64) = *(f32 *)(object + 0x2C);
        zero = 0.0f;
        *(f32 *)(object + 0x30) = zero;
        *(f32 *)(object + 0x2C) = zero;
        spawnSplashEffects(object);
    }
}
