typedef struct { char pad[0x14]; f32 f14; char pad2[0x14]; } T2C;
extern T2C D_203A10[];
extern s32 D_8007338C;

/* When the slot matches the active slot, arms its owner's target: sets the target state and position from the owner and the slot's placement entry. */ void armSlotPlacement(void *slot) {
    char *slotPtr = slot;
    if (*(s16 *)(slotPtr + 0x14) == D_8007338C) {
        char *owner = *(char **)(slotPtr + 8);
        s32 *target = *(s32 **)(owner + 0x6C);
        T2C *placements = D_203A10;
        target[4] = 1;
        *(f32 *)(target + 1) = *(f32 *)(owner + 0x1C);
        target[0] = 2;
        target[2] = (s32) placements[*(s16 *)(slotPtr + 0x14)].f14;
    }
}
