void activateTrackedObject(s32);
void playStepperArrivalSound(void);
void setGameFlag(s32);

/* When a stepper reaches its arrival state, it plays the arrival sound (or activates object 0x1E for id 0x160), sets its arrival game flag, marks its record and moves to state 4. */ void handleStepperArrival(void *slot) {
    void *data;
    void *record;

    data = *(void **)(*(char **)((char *)slot + 8) + 0x6C);
    if (*(s32 *)data == 3) {
        if (*(s16 *)((char *)slot + 0x14) == 0x160) {
            activateTrackedObject(0x1E);
        } else {
            playStepperArrivalSound();
        }
        setGameFlag(*(s32 *)((char *)data + 0xC) + 0x77);
        record = *(void **)((char *)data + 0x14);
        *(u16 *)((char *)record + 0x7E) |= 0x400;
        *(s16 *)(*(char **)((char *)data + 0x14) + 0x78) = 1;
        *(s32 *)data = 4;
    }
}
