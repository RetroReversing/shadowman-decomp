extern s32 slotRecords;
extern s32 gMenuNavFlags;
extern u8 slotActiveFlags[];

/* Advances the two menu sequences whose trigger bits are set in buttonMask; a finished sequence toggles its state. */ void advanceMenuSequences(u32 buttonMask) {
    s32 navFlags = gMenuNavFlags;
    s32 *entry = &slotRecords;
    u16 *indexPtr;
    s32 i = 0;
    u32 index;
    u8 *toggle;
    u8 toggleState;

    do {
        indexPtr = (u16 *)((u8 *)entry + 0xA);
        if ((indexPtr[-1] & buttonMask) && (navFlags != 0)) {
            index = *indexPtr;
            if (navFlags == *(s32 *)(index * 4 + *entry)) {
                *indexPtr = index + 1;
                if (*(s32 *)(((u16)(index + 1)) * 4 + *entry) == 0xFFFF) {
                    *indexPtr = 0;
                    toggle = (u8 *)(i + slotActiveFlags);
                    toggleState = *toggle;
                    switch (toggleState) {
                        case 0:
                            *toggle = 1;
                            break;
                        case 1:
                            *toggle = 0;
                            break;
                    }
                }
            } else {
                do {*indexPtr = 0;}while(0);
            }
        }
        i++;
        entry += 3;
    } while (i < 2);
}
