typedef struct { f32 x, y, z; } V2844;
typedef struct { s32 f0; f32 f4, f8, fC; s32 f10, f14, f18, f1C, f20; s16 f24; } O2844;
typedef struct { V2844 pos; s32 fC; s32 f10; s32 f14; s32 f18; } M2844;
M2844 *allocZeroedBlock(s32, s32, s32);
void appendToPointList(s32, void *, s32, void *, s32);
void updateSkillTier(void);
s32 hashResourceName(void *);
s32 spawnPointParticle(void *, f32);
void modelSlotRequest(s32, s32, s32);
extern u8 D_20DD14[];
extern u8 D_253024[];
extern s32 gPointListC;
extern s32 gSkillTier;
extern s32 activeModelBank;

/* Handles messages for a Zigfire trigger object: on message 0xD for the matching resource, spawns a point particle and queues an event if the skill tier is below the object's threshold. */ s32 handleZigfireMessage(O2844 *zigfire, s32 msgId) {
    V2844 pos;
    V2844 dir;
    s32 found;
    void *callback;
    s32 particleFlag;
    M2844 *event;

    modelSlotRequest(activeModelBank, zigfire->f24, 1);
    found = 0;
    callback = 0;
    pos.x = zigfire->f4;
    pos.y = zigfire->f8;
    pos.z = zigfire->fC;
    dir.x = zigfire->f10;
    dir.y = zigfire->f14;
    dir.z = 0;
    if (msgId == 0xD && hashResourceName(D_20DD14) == zigfire->f20) {
        updateSkillTier();
        if (gSkillTier < zigfire->f1C) {
            particleFlag = spawnPointParticle(&pos, 2.5f);
            callback = D_253024;
            found = particleFlag != 0;
        }
    }
    if (found) {
        event = allocZeroedBlock(0x1C, 2, 0);
        event->pos = pos;
        event->f10 = particleFlag;
        event->f14 = zigfire->f18;
        event->f18 = zigfire->f1C;
        appendToPointList(gPointListC, event, 0, callback, 0);
    }
    return 1;
}
