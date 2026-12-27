typedef struct { s32 a; s32 b; s32 c; } Trip;
typedef struct { s32 field_0; s32 field_4; u8 field_8; u8 pad_9[3]; Trip field_C; s32 field_18; f32 field_1C; f32 field_20; } Rec;
extern Trip D_80045680;
extern s32 slotObjects[];
extern s32 **gPointBuckets;
extern f32 D_80044E9C;
extern s32 D_80045678;
extern s32 D_8004567C;
extern Rec D_8004568C[];
extern u8 animSlotIndices[];
extern s8 levelTarget[];
extern f32 D_8007BDA0;
extern u8 D_2C1034[];
void forEachFlaggedNode(s32, s32, void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
/* Loops the 14 pending effect records; a record whose slot matches is applied, and its effect is queued if flagged nodes were hit and allowQueue is set. */ void applyPendingEffectRecords(s32 allowQueue) {
    u32 index;
    Rec *record;

    for (index = 0; index < 0xE; index++) {
        record = &D_8004568C[index];
        if (record->field_8 == 1 && slotObjects[5] == record->field_0) {
            D_80045678 = 0;
            D_8004567C = record->field_4;
            D_80045680 = record->field_C;
            D_80044E9C = record->field_1C;
            D_8007BDA0 = record->field_20;
            forEachFlaggedNode(((struct { s32 m; } *)gPointBuckets[levelTarget[0x71]])->m, 2, D_2C1034);
            if (D_80045678 != 0 && allowQueue != 0) {
                queueEffectRequest(levelTarget, animSlotIndices, record->field_18, 0xA, 0x28, 2);
            }
        }
    }
}
