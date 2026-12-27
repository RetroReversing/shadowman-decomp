extern char pifRam[];
extern s8 joybusTableInitialized;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes a JoyBus status command into PIF RAM: zeroCount zero bytes of padding, then the status header and 0xFE terminator. */ void writePifStatusCommand(s32 zeroCount) {
    s32 index;
    Pack6 header;
    Pack6 *out;
    u8 fillByte;
    char *ram;

    ram = pifRam;
    *(s32 *)(ram + 0x3C) = 1;
    out = (Pack6 *)ram;
    index = 0;
    header.a = 1;
    header.b = 3;
    joybusTableInitialized = 0;
    header.c = 0;
    fillByte = 0xFF;
    header.d = fillByte;
    header.e = fillByte;
    header.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)out = 0;
            index++;
            out = (Pack6 *)((s8 *)out + 1);
        } while (index < zeroCount);
    }
    *out = header;
    ((u8 *)out)[6] = 0xFE;
}
