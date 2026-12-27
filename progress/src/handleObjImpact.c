extern s32 sweepDrawGroup;
void recordObjImpact(void *, s32);
void playPositionalSound(s32, void *, s32);

/* Records an impact on the hit object, plays the impact sound for its type, and bumps the impact counter, unless the sweep draw group is active. */ void handleObjImpact(void *hit) {
    char *obj;
    s32 *impactCount;
    s32 soundId;
    s32 objType;
    if (sweepDrawGroup == 0) {
        obj = *(char **)((char *)hit + 8);
        impactCount = *(s32 **)(obj + 0x6C);
        recordObjImpact(obj, 0);
        objType = *(s16 *)((char *)hit + 0x14);
        if (objType == 0x1DD) {
            soundId = 0x1B0;
        } else if (objType == 0x1B6 || objType == 0x1C2 || objType == 0x1C3) {
            soundId = 0x15B;
        } else {
            soundId = 0x146;
        }
        playPositionalSound(soundId, obj + 0x24, 0);
        *impactCount += 1;
    }
}
