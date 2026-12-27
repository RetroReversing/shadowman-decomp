extern char D_00102580[];
extern char D_00102584[];

void romAssertHook(char *, char *, s32);
s32 siIsBusy(void);

/* Reads one 32-bit word from a physical address through the uncached segment once the serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy. The address must be word aligned and out must not be NULL. */
s32 siReadWord(s32 addr, s32 *out) {
    s32 val;

    if (addr & 3) {
        romAssertHook(D_00102580, D_00102584, 0x33);
    }
    if (out == NULL) {
        romAssertHook(D_00102580, D_00102584, 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    val = *(s32 *)(addr | 0xA0000000);
    *out = val;
    return 0;
}
