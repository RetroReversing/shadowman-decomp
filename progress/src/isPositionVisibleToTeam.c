s32 findBspLeaf();
s32 modelSlotRequest();
extern s32 leafVisibilityBits;
extern s32 activeTeam;
extern s32 activeSkin;
extern s32 activeModelBank;

/* Returns whether the BSP leaf at pos is visible to the active team; treated as visible when there is no skin or visibility table, and not visible while the model slot is not ready. */ s32 isPositionVisibleToTeam(s32 pos) {
    s32 leaf;
    s32 leafByte;

    if ((activeSkin == 0) || (leafVisibilityBits == 0)) {
        return 1;
    }
    if (modelSlotRequest(activeModelBank, activeTeam, 0) == 0) {
        return 0;
    }
    leaf = findBspLeaf(pos);
    leafByte = *(u8 *)(leafVisibilityBits + (leaf >> 3));
    return (leafByte >> (leaf & 7)) & 1;
}
