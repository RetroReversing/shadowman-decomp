extern void updateEffectFloorHeight();
extern f32 gMotionStep;
extern struct { f32 pad[6]; f32 x; } levelTarget;

/* Raises the level target's x by steps until it reaches the floor, pulls it back by a motion-scaled fraction, then updates the effect floor height. */ void updateLevelTargetFloor(void) {
    if (levelTarget.x < *(f32 *)0x218758) {
        do {
            levelTarget.x += *(f32 *)0x21875C;
        } while (levelTarget.x < *(f32 *)0x218758);
    }
    levelTarget.x = levelTarget.x - levelTarget.x * (gMotionStep * *(f32 *)0x218760);
    updateEffectFloorHeight();
}
