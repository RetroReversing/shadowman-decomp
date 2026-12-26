extern s32 D_800458F0[2];
extern s32 currentLevel;
s32 func_802B6E08(void)
{
    if (D_800458F0[0] == 1 && currentLevel == 8) {
        if ((u32)(D_800458F0[1] - 15) < 2)
            return 1;
    }
    return 0;
}
