extern void playPositionalSound(int, void *, int);

/* Mirrors the obj's active flag into its cue state, then, while active, handles one event: type 20 plays sound 0x191 at the object's position once, and type 14 arms the cue. */ void handleSoundCueEvent(void *node) {
    char *obj = *(char **)((char *)node + 8);
    int *cue = *(int **)(obj + 0x6C);
    int *event;
    int eventType;
    cue[0] = *(s16 *)(obj + 0x7A) != 0;
    if (cue[0] != 0) {
        event = *(int **)(obj + 0x68);
        eventType = event[0];
        event[3] = 1;
        if (eventType == 0x14) {
            if (cue[2] != 0) {
                playPositionalSound(0x191, obj + 0x24, 0);
                cue[2] = 0;
            }
        } else if (eventType == 0xE) {
            cue[2] = 1;
            cue[3] = 0;
        }
    }
}
