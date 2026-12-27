typedef struct { s32 a, b, c; } V3;
/* When the state is in mode 2, copies the owner's X/Y as integers and its position vector into the state, then moves the state to mode 3. */ void latchOwnerPositionState(void *link) {
    char *owner = *(char **)((char *)link + 8);
    char *state = *(char **)(owner + 0x6C);
    if (*(s32 *)state == 2) {
        *(s32 *)(state + 4) = (s32) *(f32 *)(owner + 0x28);
        *(s32 *)(state + 8) = (s32) *(f32 *)(owner + 0x2C);
        *(s32 *)state = 3;
        *(s32 *)(state + 0x18) = 0;
        *(V3 *)(state + 0xC) = *(V3 *)(owner + 0x24);
    }
}
