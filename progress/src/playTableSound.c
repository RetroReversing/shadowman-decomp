s32 playPositionalSound(s16,s32,s32);
extern const s16 spiritSoundIds[];

/* Plays the sound at index in spiritSoundIds at obj's sound position (obj+0x54), unless the table entry is -1. */
void playTableSound(s32 obj, s32 index) {
    s16 soundId = spiritSoundIds[index];
    if (soundId != -1) playPositionalSound(soundId, obj + 0x54, 0);
}
