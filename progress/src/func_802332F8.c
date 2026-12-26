s32 allocZeroedBlock(s32 arg0, s32 arg1, s32 arg2);
extern u8 *activeSkin;

void func_802332F8(void)
{
    s32 i;
    s32 j;
    s32 total;
    u8 *p;

    total = 0;
    for (i = 0; i < *(s16 *)(activeSkin + 0x20); i++) {
        if (*(s32 *)(*(u8 **)(activeSkin + 8) + i * 0x28 + 0x20) == 0) {
            total += (*(s16 *)(activeSkin + 0x20) + 7) / 8;
        }
    }
    if (total != 0) {
        p = (u8 *)allocZeroedBlock(total, 2, 0);
        for (i = 0; i < *(s16 *)(activeSkin + 0x20); i++) {
            if (*(s32 *)(*(u8 **)(activeSkin + 8) + i * 0x28 + 0x20) == 0) {
                *(u8 **)(*(u8 **)(activeSkin + 8) + i * 0x28 + 0x20) = p;
                j = 0;
                while (j < (*(s16 *)(activeSkin + 0x20) + 7) / 8) {
                    *(*(u8 **)(*(u8 **)(activeSkin + 8) + i * 0x28 + 0x20) + j) = 0xFF;
                    j++;
                }
                p += (*(s16 *)(activeSkin + 0x20) + 7) / 8;
            }
        }
    }
}
