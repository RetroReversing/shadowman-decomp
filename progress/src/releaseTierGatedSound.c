/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 queueStepperSound(s32, s32, s32, s32); /* extern */
s32 queueSoundWithPan(s32, s32, s32);   /* extern */
s32 releaseSoundEntry(s32);                         /* extern */
s32 setGameFlag(s32);                     /* extern */
s32 gameFlagIsSet(s32);                         /* extern */
s32 freeParticleIfDone(void *);                      /* extern */
extern s32 gSkillTier;

/* If the entry's object exists and the skill tier reaches its threshold, plays the one-time warning sound (game flag 0xA6), clears the object's timers, releases its sound entry, and frees it. */ void releaseTierGatedSound(void *ctx) {
    long temp_a0;
    void *temp_s0;
    register void *temp_s1;

    temp_s1 = (*(void **)((char *)(ctx) + 8));
    if (((*(void **)((char *)(temp_s1) + 0x10)) != (u32)NULL) && (gSkillTier >= (*(s32 *)((char *)(temp_s1) + 0x18)))) {
        if (gameFlagIsSet(0xA6) == 0) {
            queueSoundWithPan(0x66, 0x3F, 0x7FFF);
            queueStepperSound(0, 0x34, 1, 0x7F);
            setGameFlag(0xA6);
        }
        temp_s0 = (*(void **)((char *)(temp_s1) + 0x10));
        temp_a0 = (*(s32 *)((char *)(temp_s0) + 0x44));
        (*(s32 *)((char *)(temp_s0) + 0x50)) = 0;
        (*(s32 *)((char *)(temp_s0) + 0x54)) = 0;
        if (temp_a0 != 0) {
            releaseSoundEntry(temp_a0);
            (*(s32 *)((char *)(temp_s0) + 0x44)) = 0;
        }
        freeParticleIfDone(temp_s0);
        (*(void **)((char *)(temp_s1) + 0x10)) = NULL;
    }
}
