extern s32 pendingLevel;
void resetPathNodeState(void);

/* Clears the level-load state block at pendingLevel and resets the path node state. */ void resetLevelLoadState(void) {
    s8 *state = (s8 *)&pendingLevel;
    f32 startValue = *(f32 *)0x202138;
    state[2] = 0;
    state[3] = 0;
    state[5] = 0;
    state[6] = 0;
    state[0x20] = 0;
    state[0x21] = 0;
    state[0x23] = 0;
    state[0xB] = 0;
    *(s32 *)(state + 0x24) = 0;
    *(s32 *)(state + 0x28) = 0;
    *(s32 *)(state + 0x30) = -1;
    *(s32 *)(state + 0x38) = 0;
    *(s32 *)(state + 0x3C) = 0;
    *(f32 *)(state + 0x18) = startValue;
    resetPathNodeState();
}
