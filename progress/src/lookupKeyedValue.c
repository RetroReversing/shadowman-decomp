typedef struct { s32 key; s32 val; s32 values[4]; } E802BA118;
extern E802BA118 sweepResponseTable[];
/* Finds the table row with the given key and returns its value at index; rows end at key -1. */ s32 lookupKeyedValue(s32 key, u32 index) {
    s32 row;
    if (index >= 4) {
        return -1;
    }
    for (row = 0; sweepResponseTable[row].key != -1; row++) {
        if (sweepResponseTable[row].key == key) {
            return sweepResponseTable[row].values[index];
        }
    }
    return -1;
}
