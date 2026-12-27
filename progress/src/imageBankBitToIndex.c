/* Maps a single-bit image bank flag (0x2 to 0x80) to its bank index 1 to 7. Any other value gives 6. */
s32 imageBankBitToIndex(s32 flag) {
    switch (flag) {
    case 0x2:
        return 1;
    case 0x4:
        return 2;
    case 0x8:
        return 3;
    case 0x10:
        return 4;
    case 0x20:
        return 5;
    case 0x40:
        return 6;
    case 0x80:
        return 7;
    }
    return 6;
}
