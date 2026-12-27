extern char D_21DCC4[];
extern char gPackedFileRomBase[];
extern s32 *func_80236594();
/* Returns the handle (word +8) of the image bank with this id, loading it through the bank table if needed. Returns 0 for id -1. */ s32 getImageBankHandle(s32 arg0, s16 bankId) {
    if (bankId == -1) {
        return 0;
    } else {
        s32 *entry = func_80236594(gPackedFileRomBase, bankId, D_21DCC4);
        return entry[2];
    }
}
