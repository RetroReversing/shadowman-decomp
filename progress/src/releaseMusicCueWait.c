extern s32 musicCueReached();
extern struct { s32 pad[4]; s32 state; s32 pad2[10]; s32 f3c; } cutsceneFlags;

/* Clears the cutscene's wait state (flag 4) when its music cue has been reached. */ void releaseMusicCueWait(void) {
    if (cutsceneFlags.state == 1 && cutsceneFlags.f3c == -1 && musicCueReached() == 0) {
        cutsceneFlags.state = 0;
    }
}
