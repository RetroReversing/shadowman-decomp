/* Sets the object's anchor offset from its animation list entry, falling back to the list's default when the entry has no flag set. */ void updateObjectAnchorPoint(u8 *obj) {
    u8 *state;
    u8 *list;
    u8 *link;
    u8 *entry;
    u32 entryOffset;

    link = *(u8 **)(obj + 0x68);
    if (link != NULL && (*(s32 *)(*(u8 **)(link + 0x10)) & 2)) {
        state = *(u8 **)(obj + 0x64);
        list = *(u8 **)(state + 0x2C);
        if (list != NULL) {
            entryOffset = *(u8 *)(*(u8 **)(list + 4) + *(s32 *)link) * 12;
            entry = (u8 *)(entryOffset + (u32)list);
            if (entry[2] & 1) {
                *(s32 *)(state + 0x18) = *(s32 *)(entry + 8);
                return;
            }
            *(s32 *)(state + 0x18) = *(s32 *)(list + 8);
        }
    }
}
