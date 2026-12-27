typedef struct {
    u8 pad[0x10];
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    f32 v5;
    u8 pad2[0x5C - 0x28];
} EventRecord;

typedef struct {
    s32 pad;
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    f32 v5;
} EventKey;

extern s32 gLoadedEventCount;
extern EventRecord gEventRecordPool[];

/* Returns the loaded event record whose six values match the key, or NULL if none does. */
EventRecord *findEventRecord(EventKey *key) {
    s32 i;

    for (i = 0; i < gLoadedEventCount; i++) {
        EventRecord *rec = &gEventRecordPool[i];
        if (rec->v0 == key->v0 && rec->v1 == key->v1 && rec->v2 == key->v2 && rec->v3 == key->v3 && rec->v4 == key->v4 && rec->v5 == key->v5) {
            return rec;
        }
    }
    return 0;
}
