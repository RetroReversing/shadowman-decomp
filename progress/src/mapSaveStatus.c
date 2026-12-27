extern char gMenuState[];
s32 requestDmaSync(void *);

/* Maps a save operation code to its status value, checking the DMA sync result for the two operations that touch the menu state. */ s32 mapSaveStatus(s32 saveOp) {
    switch (saveOp) {
    case 2:
        if (requestDmaSync(gMenuState) != 0) {
            return 7;
        }
        return 3;
    case 10:
        if (requestDmaSync(gMenuState) != 0) {
            return 7;
        }
        return 5;
    case 1:
        return 2;
    case 5:
        return 6;
    case 3:
    case 4:
    case 6:
    case 11:
        return 4;
    }
    return 0;
}
