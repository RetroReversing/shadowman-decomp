extern s32 D_0023CA48;
extern s32 *func_80236594(s32 a, s32 b, s32 *c);
/* Returns the handle stored for a slot index, or 0 when the index is -1 (no slot). */ s32 getSlotHandle(s32 context, s32 slotIndex) {
    if (slotIndex == -1) {
        return 0;
    } else {
        s32 *entry = func_80236594(context, slotIndex, &D_0023CA48);
        return entry[2];
    }
}
