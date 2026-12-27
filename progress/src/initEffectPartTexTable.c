/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80296878();
extern char D_200468[];
extern char effectPartTexTable[];

/* Resets the 40 effect part slots: copies each index entry into its texture table entry, marks it active if it has slots, and clears those slots. */ void initEffectPartTexTable(s32 arg0, s32 arg1) {
  char *unusedRepair;
    s32 i;
    char *texEntry;
    u32 entryIndex;
    s32 count;
    s32 byteOffset;
    s32 slots;
    char *indexEntry;

    s32 enabled = 1;
    /*__repair_loop_weight*/    for (;;) {
        { entryIndex = 0; }
        if (!(0)) {
            break;
        }
    }
    loop_goto_2:
    {
 indexEntry = D_200468;
    texEntry = effectPartTexTable;
    }
    if (0)
    {
        goto loop_goto_2;
    }
loop_1:
    count = (*(s16 *)((char *)(indexEntry) + 4));
    (*(s32 *)((char *)(texEntry) + 0)) = (s32) (*(s32 *)((char *)(indexEntry) + 8));
    (*(s32 *)((char *)(texEntry) + 4)) = (s32) count;
    { if (count != 0) {
        (*(s8 *)((char *)(texEntry) + 0xD)) = enabled;
    } else {
        (*(s8 *)((char *)(texEntry) + 0xD)) = 0;
    } }
    do { i = 0; } while (0);
    if ((*(s16 *)((char *)(indexEntry) + 4)) > 0) {
        s32 keepGoing;

        loop_goto_1:
        {
do{
            byteOffset = i * 4;}while(0);
            do { i += 1; } while (0);
            slots = (*(s32 *)((char *)(indexEntry) + 8));
            keepGoing = i < *(s16 *)(indexEntry + 4);
            *(s32 *)(byteOffset + slots) = 0;
        }
        if (keepGoing)
        {
            goto loop_goto_1;
        }
    }
    indexEntry += 0xC;
    do { entryIndex += 1; } while (0);
    texEntry += 0x10;
    if (entryIndex >= 0x28U) {
        return;
    }
    goto loop_1;
}

