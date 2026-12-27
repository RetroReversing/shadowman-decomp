typedef struct {
    s16 time;
    u8 unk2;
    u8 value;
} SpawnSequenceEntry;

extern SpawnSequenceEntry spawnSequenceTable[];
extern u8 spawnSequenceResetRequested;
extern u8 spawnSequenceIndex;
extern u8 pendingSpawn[2];

/* Queues the next spawn from spawnSequenceTable. A pending reset queues the default spawn (4, 0x18) instead; the index wraps to the start when the next entry is the terminator (time < 0). */
void advanceSpawnSequence(void) {
    s32 index;

    if (spawnSequenceResetRequested != 0) {
        pendingSpawn[0] = 4;
        pendingSpawn[1] = 0x18;
        spawnSequenceResetRequested = 0;
        return;
    }
    index = spawnSequenceIndex;
    spawnSequenceIndex = index + 1;
    pendingSpawn[0] = spawnSequenceTable[index].time;
    {
        u8 value = spawnSequenceTable[(u8)index].value;
        s32 next = spawnSequenceTable[spawnSequenceIndex].time;

        pendingSpawn[1] = value;
        if (next < 0) {
            spawnSequenceIndex = 0;
        }
    }
}
