/* For each of eight slots, adds the origin position to the slot's object position (x, y and z). */ void addOriginOffsetToSlots(void *origin, void *slots) {
    s32 i;
    char *slot;
    char *a1;
    char *object;
    a1 = slots;
    i = 0;
    slot = slots;
loop:
    object = *(char **)(slot + 4);
    if (object != NULL) {
do {
        *(f32 *)(object + 0x24) = *(f32 *)(origin + 0x24) + *(f32 *)(a1 + 0x24);
        object = *(char **)(slot + 4);
        *(f32 *)(object + 0x28) = *(f32 *)(origin + 0x28) + *(f32 *)(a1 + 0x28);
        object = *(char **)(slot + 4);
        *(f32 *)(object + 0x2C) = *(f32 *)(origin + 0x2C) + *(f32 *)(a1 + 0x2C);
} while (0);
}
    a1 += 0xC;
    slot += 4;
    i++;
    if (i < 8) goto loop;
}
