extern u32 D_8002D170; extern s32 spawnTriggersDisabled; extern s32 gMusicState; extern u32 musicTime;
/* Returns 1 when the music cue is reached: with spawn triggers disabled, when the music time is not past D_8002D170; otherwise when the music state's +0x14 counter is zero. */ /* Returns 1 when the music cue has been reached: with spawn triggers disabled, when the music time has passed D_8002D170; otherwise when the music state's +0x14 counter is zero. */ s32 musicCueReached(void) {
    if (spawnTriggersDisabled != 0) return (u32)D_8002D170 >= (u32)musicTime;
    if (gMusicState != 0) {
        if (*(s16 *)((u8 *)&gMusicState + 0x14) == 0) return 1;
    }
    return 0;
}
