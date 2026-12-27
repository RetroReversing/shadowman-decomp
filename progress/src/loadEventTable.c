typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
} EvtRec;

s32 initRncDecoder(s32 *, s32);
void closeFile(s32);
void normalizeBoundsPairs(f32 *);
s16 readStreamS16(s32);
s32 readStreamU32(s32);
f32 readStreamF32(s32);
void appendToPointList();
s32 *getPointListTable();
extern char D_2D2A50[];
extern EvtRec gEventTable[];

/* Loads the event table from an EvtV002 file, filling gEventTable with each event's parameters. */ s32 loadEventTable(s32 *path, s16 fileId)
{
    s32 stream;
    s32 result;
    s32 i;
    s32 eventCount;
    s32 typeId;

    result = 0;
    stream = initRncDecoder(path, fileId);
    if (stream != 0) {
        if ((readStreamU32(stream) == 0x45657674) && (readStreamU32(stream) == 0x76303032)) {
            eventCount = readStreamS16(stream);
            for (i = 0; i < eventCount; i++) {
                typeId = readStreamS16(stream);
                readStreamU32(stream);
                readStreamS16(stream);
                readStreamS16(stream);
                readStreamS16(stream);
                gEventTable[i].unk0 = readStreamU32(stream);
                gEventTable[i].unk4 = readStreamU32(stream);
                readStreamU32(stream);
                readStreamU32(stream);
                readStreamU32(stream);
                readStreamU32(stream);
                gEventTable[i].unk8 = readStreamF32(stream);
                gEventTable[i].unk10 = readStreamF32(stream);
                gEventTable[i].unk18 = readStreamF32(stream);
                gEventTable[i].unkC = readStreamF32(stream);
                gEventTable[i].unk14 = readStreamF32(stream);
                gEventTable[i].unk1C = readStreamF32(stream);
                normalizeBoundsPairs(&gEventTable[i].unk8);
                appendToPointList(getPointListTable()[typeId], &gEventTable[i], 0, D_2D2A50, 0x800);
            }
        }
        closeFile(stream);
    }
    return result;
}
