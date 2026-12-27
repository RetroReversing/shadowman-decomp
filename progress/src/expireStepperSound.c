s32 releaseSoundEntry(s32);
void freeParticleIfDone(void *);
extern s32 stepperSoundHandles[];
extern u8 pendingLevel[];

/* Once a stepper's timer runs out, releases its sound handle, clears its pending level entry, resets its timers, then calls freeParticleIfDone. */ void expireStepperSound(void *stepper) {
    s32 handle;
    u8 *pending;

    if (*(f32 *)((u8 *)stepper + 0x54) <= 0.0f) {
        handle = stepperSoundHandles[*(u8 *)((u8 *)stepper + 0x72)];
        if (handle != 0) {
            releaseSoundEntry(handle);
            stepperSoundHandles[*(u8 *)((u8 *)stepper + 0x72)] = 0;
        }
        pending = pendingLevel;
        pending[*(u8 *)((u8 *)stepper + 0x72) + 0x48] = 0;
        *(s32 *)(pending + *(u8 *)((u8 *)stepper + 0x72) * 4 + 0x38) = 0;
        *(f32 *)((u8 *)stepper + 0x50) = 0.0f;
        *(f32 *)((u8 *)stepper + 0x54) = 0.0f;
        freeParticleIfDone(stepper);
    }
}
