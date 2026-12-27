extern int lastImageBankFlags;
extern char D_80044FB8[];

/* Returns 0 if any active contact entry in the table is flagged as blocking, otherwise 1. */ int isBlockingContactClear(void) {
    int slotIndex;
    if (lastImageBankFlags & 1) return 1;
    for (slotIndex = 0; slotIndex < 5; slotIndex++) {
        char *entry = D_80044FB8 + slotIndex * 12;
        if (*(int *)(entry + 0x1C) == -1) break;
        if (*(unsigned char **)(entry + 0x24) == 0) break;
        if ((*(unsigned char **)(entry + 0x24))[1] & 0x20) return 0;
    }
    return 1;
}
