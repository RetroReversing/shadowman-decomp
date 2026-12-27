extern s32 osTvType;

/* Builds video mode flags: bit 0 if width is over 320, bit 1 if height is over the TV's line count (256 on PAL,
 * 240 otherwise), then bit 2 for PAL (osTvType 0) or bit 3 for MPAL (osTvType 2). */
s32 getVideoModeFlags(s32 width, s32 height)
{
    s32 flags;
    s32 maxHeight;
    s32 tvType;

    maxHeight = 0xF0;
    do { tvType = osTvType; } while (0);
    if (tvType == 0) {
        maxHeight = 0x100;
    }
    flags = (width < 0x141) ^ 1;
    if (maxHeight < height) {
        flags += 2;
    }
    switch (tvType) {
    case 0:
        flags += 4;
        break;
    case 1:
        break;
    case 2:
        flags += 8;
        break;
    default:
        return flags;
    }
    return flags;
}
