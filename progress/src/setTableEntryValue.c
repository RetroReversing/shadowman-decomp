extern char D_8001E5B0[];
void setTableEntryValue(s32 arg0, s32 arg1)
{
    char *base;
    if (((u16)arg0) < 0x1FF) {
        base = D_8001E5B0;
        *(s32 *)(base + ((s16)arg0) * 12 + 8) = arg1;
    }
}
