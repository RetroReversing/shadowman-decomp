/* Advances a fragment object's hit state: mode 1 becomes 4; modes 0 and 2 become 3. */
void updateFragmentObjectHit(void *obj) {
    s32 *state;
    s32 mode;

    state = *(s32 **)((u8 *)*(void **)((u8 *)obj + 8) + 0x6C);
    mode = *state;
    switch (mode) {
    case 1:
        *state = 4;
        return;
    case 0:
    case 2:
        *state = 3;
        return;
    }
}
