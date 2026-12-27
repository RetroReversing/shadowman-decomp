typedef struct { char pad[0x24]; f32 x, y, z; } S;
extern S levelTarget;
extern s32 gLevelTargetReady;
extern s32 sweepDrawGroup;
void mtxRotateVec(void *, void *, void *);
void startTargetSpin(void *, void *);
void updateMusicSurfaceEffect(void);

/* Per-frame update for one target-linked object: runs the music surface effect once the target is ready, and while the sweep draw group is active only starts the target spin when the object's offset from the target, rotated into its own space, passes the test. */
void updateTargetSpinObject(void *arg0) {
    f32 offset[3];
    f32 localOffset[3];
    char *obj = *(char **)((char *)arg0 + 8);
    void *spin = *(void **)(obj + 0x6C);
    if (gLevelTargetReady != 0) {
        updateMusicSurfaceEffect();
    }
    if (sweepDrawGroup != 0) {
        offset[0] = levelTarget.x - *(f32 *)(obj + 0x24);
        offset[1] = levelTarget.y - *(f32 *)(obj + 0x28);
        offset[2] = levelTarget.z - *(f32 *)(obj + 0x2C);
        mtxRotateVec(offset, localOffset, obj + 0x34);
        if (!(localOffset[0] > *(f32 *)0x202C78) || !(localOffset[2] < 0.0f)) return;
    }
    startTargetSpin((char *)spin + 4, obj + 0x24);
}
