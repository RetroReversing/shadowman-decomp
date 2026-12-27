u8 saveNameCharToAscii(u8);
extern u8 D_2D706C[];

/* Copies up to 16 save-name characters into a text buffer as ASCII, pads blanks, appends the 0xFF-terminated suffix D_2D706C, and adds an optional ".x" extension from byte 0xA. */
void formatSaveEntryName(void *nameEntry, u8 *outText) {
    u8 *out;
    u8 *outStart;
    u8 *src;
    s32 count;
    u8 temp_a0;

    out = outText;
    outStart = out;
    src = (u8 *)nameEntry + 0xE;
    count = 0;
    for (;;) {
        if (*src == 0) {
            *out = 0x20;
            src++;
        } else {
            *out = saveNameCharToAscii(*src++);
        }
        if (*out++ == 0xFF) {
            __builtin_memcpy(outStart, D_2D706C, 11);
            out = outStart + 0xA;
            break;
        }
        count++;
        if (count >= 16) {
            break;
        }
    }
    if (((u8 *)nameEntry)[0xA]) {
        *out = 0x2E;
        out++;
        *out = saveNameCharToAscii(((u8 *)nameEntry)[0xA]);
        out++;
    }
    *out = 0;
}
