extern u8 *leafVisibilityBits;

/* Returns nonzero if leaf leafIndex is visible. With no visibility bitmap loaded, every leaf counts as visible. */
s32 isLeafVisible(s32 leafIndex) {
    if (leafVisibilityBits == 0) {
        return 1;
    }
    return leafVisibilityBits[leafIndex >> 3] & (1 << (leafIndex & 7));
}
