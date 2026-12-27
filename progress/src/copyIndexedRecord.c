typedef struct { char b[28]; short s; } S;
extern S D_202520[];
extern S gCurrentRecord;
/* Copies the record at the given table index into gCurrentRecord and returns the index. */ f32 copyIndexedRecord(f32 index) {
    gCurrentRecord = D_202520[(s32)index];
    return index;
}
