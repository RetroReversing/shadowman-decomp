s32 classifyStepHeightPoint(f32 *);
s32 findBspLeaf();
s32 modelSlotRequest();
extern s32 leafVisibilityBits;
extern s32 activeTeam;
extern f32 D_8002D2BC;
extern s32 activeSkin;
extern s32 activeModelBank;
extern f32 *stepHeightState;

/* Runs the tests picked by testMask on a point (range from the step footprint, sphere test, model slot) and returns 1 only if all pass. */ s32 isStepCandidateValid(f32 *pos, f32 radius, s32 testMask) {
    f32 sphere[4];
    f32 reach;
    f32 dx, dy, dz;
    s32 slot;

    if (testMask & 1) {
        reach = radius * D_8002D2BC;
        dx = pos[0] - stepHeightState[0];
        dy = pos[1] - stepHeightState[1];
        dz = pos[2] - stepHeightState[2];
        if (reach * reach < dx * dx + dy * dy + dz * dz) {
            return 0;
        }
    }
    if (testMask & 2) {
        sphere[0] = pos[0];
        sphere[1] = pos[1];
        sphere[2] = pos[2];
        sphere[3] = radius;
        if (classifyStepHeightPoint(sphere) & 1) {
            return 0;
        }
    }
    if ((testMask & 4) && activeSkin != 0 && leafVisibilityBits != 0) {
        if (modelSlotRequest(activeModelBank, activeTeam, 0) == 0) {
            return 0;
        }
        slot = findBspLeaf(pos);
        if (*(u8 *)(leafVisibilityBits + (slot >> 3)) == 0) {
            if ((1 >> (slot & 7)) & 1) {
                return 0;
            }
        }
    }
    return 1;
}
