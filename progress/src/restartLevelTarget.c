typedef struct { int a, b, c; } V3;
extern V3 D_8007C330;
extern struct { char pad[0x24]; V3 v; } levelTarget;
s32 setEffectMode();
s32 loadLevelEntry();
extern s8 levelTargetMode;

/* Starts effect mode 1, resets the level target's position to the default at D_8007C330, and reloads the current level entry. */ void restartLevelTarget(void) {
    setEffectMode(1, 0x20, 0, 0, 0);
    levelTarget.v = D_8007C330;
    loadLevelEntry(levelTargetMode);
}
