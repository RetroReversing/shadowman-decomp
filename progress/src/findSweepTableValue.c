typedef struct {
    s32 key;
    s32 value;
    s32 pad[4];
} SweepResponseEntry;

extern SweepResponseEntry sweepResponseTable[];

/* Returns the sweep response value for a key, or -1 if the key is not in the table. */
s32 findSweepTableValue(s32 key) {
    s32 i;

    for (i = 0; sweepResponseTable[i].key != -1; i++) {
        if (sweepResponseTable[i].key == key) {
            return sweepResponseTable[i].value;
        }
    }
    return -1;
}
