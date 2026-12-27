extern s32 gSlotValue0;
extern s32 gSlotValue1;
extern s32 gSlotValue2;
extern f32 gSlotFloat0;
extern f32 gSlotFloat1;
extern f32 gSlotFloat2;

typedef struct { s32 a; s32 idx; f32 f; s32 v; } S;
/* Copies one 16-byte record's float and value into scene slot record.idx (0-2) and returns the next record. */ S *loadSlotRecord(S *record) {
    S *cursor = record;
    s32 slot = cursor->idx;
    if (slot == 0) {
        gSlotFloat0 = record->f;
        gSlotValue0 = record->v;
    }
    if (slot == 1) {
        gSlotFloat1 = record->f;
        gSlotValue1 = record->v;
    }
    if (slot == 2) {
        gSlotFloat2 = record->f;
        gSlotValue2 = record->v;
    }
    return cursor + 1;
}
