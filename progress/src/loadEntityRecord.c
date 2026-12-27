typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[0xA];
} Rec802D0614;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[4];
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[2];
    u8 unk3E;
} Obj802D0614;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    s16 unk1C;
} Arg802D0614;
s32 seekStream(s32 *, s32, s32);
int func_80104EA4(char *);
s32 computeGroupBoundSpheres();
s32 readDeltaVertices();
s32 readEntityRecords();
s32 readStreamShortVectors();
s32 readStreamS16Pairs();
s32 readEntityRecordTable();
s32 readScaledStreamRows();
s32 readStreamS16();
s32 readEntityTable();
s32 readEntityPositions();
extern s32 *entityStream;
extern Rec802D0614 *gPointBucketTable;
extern s32 D_8007BF20[];
extern s32 D_8007BF30[];

/* Loads one entity record: seeks to each of its blocks in the entity stream and reads it into obj, then marks obj as loaded. */
void loadEntityRecord(s32 slot, s32 variant, Obj802D0614 *obj, Arg802D0614 *req)
{
    s32 savedPos;

    savedPos = func_80104EA4((char *)entityStream);
    if (gPointBucketTable[slot].unk10 != 0) {
        seekStream(entityStream, gPointBucketTable[slot].unk10, 0);
        readEntityTable(req->unk10, req->unk1C, D_8007BF20[variant], D_8007BF30[variant]);
    }
    seekStream(entityStream, gPointBucketTable[slot].unk4, 0);
    readStreamS16(entityStream);
    readScaledStreamRows(obj->unk1C, obj->unk34);
    seekStream(entityStream, gPointBucketTable[slot].unk0, 0);
    if (gPointBucketTable[slot].unk1D == 1) {
        readEntityPositions(obj->unk20, obj->unk36);
    } else {
        readStreamShortVectors(obj->unk20, obj->unk36);
    }
    seekStream(entityStream, gPointBucketTable[slot].unk8, 0);
    readDeltaVertices(obj->unk18, obj->unk32);
    seekStream(entityStream, gPointBucketTable[slot].unkC, 0);
    readEntityRecords(obj->unk14, obj->unk30);
    seekStream(entityStream, gPointBucketTable[slot].unk14, 0);
    readStreamS16Pairs(obj->unk24, obj->unk38);
    seekStream(entityStream, gPointBucketTable[slot].unk18, 0);
    readEntityRecordTable(obj->unk28, obj->unk3A);
    computeGroupBoundSpheres(obj);
    gPointBucketTable[slot].unk1C = variant;
    obj->unk3E = 1;
    seekStream(entityStream, savedPos, 0);
}
