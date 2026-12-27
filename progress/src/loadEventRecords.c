typedef struct { f32 v[6]; } EventFloat6;
typedef struct { f32 v[4]; } EventFloat4;
typedef struct {
    s32 unk_00; s32 unk_04; s32 typeIndex;
    EventFloat6 unk_0C; EventFloat4 unk_24;
    s32 unk_34; s32 unk_38; s32 unk_3C; s32 unk_40; s32 unk_44; s32 unk_48; s32 unk_4C; s32 unk_50;
} EventRecordSrc;
typedef struct {
    s32 unk_00; s32 unk_04; s32 unk_08; s32 unk_0C;
    EventFloat6 unk_10; EventFloat4 unk_28;
    s32 unk_38; s32 unk_3C; s32 typeValue; s32 unk_44; s32 unk_48; s32 unk_4C; s32 unk_50; s32 unk_54; s32 unk_58;
} EventRecord;
typedef struct {
    u8 pad00[8];
    EventRecord *records;
    u8 pad0C[4];
    s32 fileId;
    s16 fileIndex;
} EventLoadRequest;
extern s32 gLoadedEventCount;
extern s32 eventTypeTable[];
extern EventRecord gEventRecordPool[];
s32 openEventFile(s32, s16);
s16 readStreamS16(s32);
void readEventRecord(EventRecordSrc *, s32);
s8 *memsetBytes(s8 *, s8, s32);
s32 closeFile(void *);

/* Loads the next block of event records from an Evtv002 file into gEventRecordPool.
 * request->records is set to the pool base, or NULL if the file did not open. */
void loadEventRecords(EventLoadRequest *request) {
    EventRecordSrc src;
    EventRecord *result;
    EventRecord *dst;
    s32 handle;
    s32 i;

    result = NULL;
    request->records = NULL;
    handle = openEventFile(request->fileId, request->fileIndex);
    if (handle != 0) {
        i = gLoadedEventCount;
        gLoadedEventCount += readStreamS16(handle);
        result = gEventRecordPool;
        for (; i < gLoadedEventCount; i++) {
            readEventRecord(&src, handle);
            dst = &gEventRecordPool[i];
            memsetBytes((s8 *)dst, 0, 0x54);
            dst->unk_00 = src.unk_00;
            dst->unk_04 = 0;
            dst->unk_0C = src.unk_04;
            dst->unk_10 = src.unk_0C;
            dst->unk_28 = src.unk_24;
            dst->unk_3C = src.unk_38;
            dst->unk_38 = src.unk_34;
            dst->typeValue = eventTypeTable[src.typeIndex];
            dst->unk_44 = src.unk_3C;
            dst->unk_48 = src.unk_40;
            dst->unk_4C = src.unk_44;
            dst->unk_50 = src.unk_48;
            dst->unk_54 = src.unk_4C;
            dst->unk_58 = src.unk_50;
        }
        closeFile((void *)handle);
    }
    request->records = result;
}
