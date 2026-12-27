extern char D_8001E5B0[];

/* Stores value in the table entry entryId (12-byte records, ids below 0x1FF); out-of-range ids are ignored. */
void setTableEntryValue(s32 entryId, s32 value)
{
    char *base;
    if (((u16)entryId) < 0x1FF) {
        base = D_8001E5B0;
        *(s32 *)(base + ((s16)entryId) * 12 + 8) = value;
    }
}
