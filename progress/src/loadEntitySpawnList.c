typedef struct { f32 x, y, z; } Vec3_9DBC;
Vec3_9DBC *allocZeroedBlock();
s32 seekStream();
void queueSpawnRecord();
void queuePointEffect();
u32 randomInt(void);
s32 readStreamU8();
s16 readStreamS16();
s32 readStreamU32();
extern u32 activeModelSlot;
extern s32 D_8004DF44;
extern s32 entityStream;

/* Reads the entity spawn list from the stream: each record is a position plus an effect kind, and kind 1 picks one random entry from its group. */
void loadEntitySpawnList(void) {
    s16 remaining;
    Vec3_9DBC *pos;
    u8 savedSlot;
    u8 choiceCount;
    u8 chosen;
    s16 spawnParam;
    u8 spawnFlags;
    u32 *slot;

    if (D_8004DF44 != -1) {
        seekStream(entityStream, D_8004DF44, 0);
        remaining = readStreamU32(entityStream);
        readStreamU32(entityStream);
        slot = &activeModelSlot;
        savedSlot = ((u8 *)slot)[3];
        pos = allocZeroedBlock(remaining * 12, 2, 0);
        while (--remaining != -1) {
            activeModelSlot = readStreamU8(entityStream);
            pos->x = readStreamU32(entityStream);
            pos->y = readStreamU32(entityStream);
            pos->z = readStreamU32(entityStream);
            switch (readStreamU8(entityStream)) {
            case 0:
                queuePointEffect(pos, 0x7F, readStreamS16(entityStream));
                break;
            case 1:
                choiceCount = readStreamU8(entityStream);
                spawnParam = readStreamS16(entityStream);
                spawnFlags = readStreamU8(entityStream);
                chosen = (s32)randomInt() % choiceCount;
                while (--choiceCount != 0xFF) {
                    if (choiceCount == chosen) {
                        queueSpawnRecord(pos, readStreamS16(entityStream), spawnParam, spawnFlags);
                    } else {
                        readStreamS16(entityStream);
                    }
                }
                break;
            }
            pos++;
        }
        activeModelSlot = savedSlot;
    }
}
