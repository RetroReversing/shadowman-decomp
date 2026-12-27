extern s32 gUpdateFlags;
extern s32 pendingSpawn;
extern s32 splashState;
/* When a fragment lands on the ground, records its impact, flags a spawn bit for its height, and plays the impact sound. */ void handleFragmentImpact(void *owner) {
    f32 impactY;
    f32 impactThreshold;
    s32 impactBit;
    void *fragment;
    void *impactPos;
    s32 *pendingSpawnFlags;
    s16 *slotTable;

    if (gUpdateFlags & 1) {
        fragment = ((void **)((s8 *)owner + 8))[0];
        if ((*(s16 *)((s8 *)fragment + 0x7A) == 1) && (*(f32 *)((s8 *)fragment + 0x14) != *(f32 *)0x203104)) {
            impactY = *(f32 *)((s8 *)fragment + 0xC);
            impactThreshold = *(f32 *)0x203108;
            if (impactThreshold <= impactY) goto neg_path;
            impactBit = (s32)impactY;
            goto joined;
neg_path:
            impactBit = (s32)(impactY - impactThreshold);
            impactBit = impactBit | 0x80000000U;
joined:
            impactPos = (s8 *)fragment + 0x24;
            *(s16 *)((s8 *)fragment + 0x7A) = 0;
            recordFragmentImpact(impactPos, 0);
            pendingSpawnFlags = (s32 *)&pendingSpawn;
            pendingSpawnFlags[11] = pendingSpawnFlags[11] | (1 << impactBit);
            playPositionalSound(8, 0, 0);
            spawnClipCenterSplash();
            slotTable = (s16 *)&splashState;
            releaseBlobSlot(slotTable[0xD1]);
            slotTable[0xD1] = 0x37;
            *(f32 *)((s8 *)fragment + 0x14) = *(f32 *)0x20310C;
        }
    }
}
