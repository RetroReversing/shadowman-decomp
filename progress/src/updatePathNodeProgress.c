extern void *gPlayerActor;

/* Sets the progress flag at +0x64 from the player's path state, then stores the current path node index at +0x60. */ void updatePathNodeProgress(void *progress) {
    char *pathState;

    pathState = *(char **)((char *)gPlayerActor + 0x10C);
    if (*(s16 *)((char *)(*(void **)(pathState + 0x30)) + (*(s16 *)(pathState + 4)) * 0x38 + 0x2E) == 1) {
        if (*(s16 *)(pathState + 0x16) < *(s32 *)((char *)progress + 0x60)) {
            *(s8 *)((char *)progress + 0x64) = 1;
        } else {
            *(s8 *)((char *)progress + 0x64) = 0;
        }
    } else if (*(u16 *)(pathState + 0x1C) & 2) {
        *(s8 *)((char *)progress + 0x64) = 1;
    } else {
        *(s8 *)((char *)progress + 0x64) = 0;
    }
    *(s32 *)((char *)progress + 0x60) = *(s16 *)(*(char **)((char *)gPlayerActor + 0x10C) + 0x16);
}
