void setGameFlag(s32);
s32 gameFlagIsSet(s32);
s32 playPositionalSound(s16, s32, s32);
typedef struct { f32 v[4]; } Quad57DCC;
extern Quad57DCC D_2037C8;
extern s32 gFragDecaySteps;

/* Runs one step of a fragment's drop sequence: waits for its trigger, falls in timed stages with sounds, decays toward rest, then settles and marks the sequence done. */
void updateDropSequence(void *arg0) {
    f32 target;
    f32 curVel;
    s32 steps;
    u8 *st;
    u8 *obj;
    Quad57DCC quad = D_2037C8;
    obj = *(u8 **)((u8 *)arg0 + 8);
    st = *(u8 **)(obj + 0x6C);
    switch (*(s32 *)st) {
    case 0:
        *(s32 *)(st + 4) = *(s16 *)(obj + 0x7A);
        *(s16 *)(obj + 0x7A) = 0;
        if (gameFlagIsSet(0x5E) != 0) {
            *(f32 *)(obj + 0x28) = *(f32 *)(obj + 0x28) + *(f32 *)0x2037D8;
            *(s32 *)(st + 0) = 4;
            return;
        }
        *(f32 *)(st + 8) = quad.v[*(s32 *)(st + 4)];
        {
            f32 pos = *(f32 *)(obj + 0x28);
            *(s32 *)(st + 0) = 1;
            *(f32 *)(st + 0x10) = pos;
        }
        return;
    case 1:
        if (*(s16 *)(obj + 0x7A) == 1) {
            setGameFlag(0x5E);
            *(f32 *)(st + 0xC) = 0.0f;
            *(s32 *)(st + 0) = 2;
        }
        return;
    case 2:
        *(f32 *)(st + 8) = *(f32 *)(st + 8) - *(f32 *)0x2037DC;
        if (*(f32 *)(st + 8) < 0.0f) {
            *(s32 *)(st + 0) = 3;
            *(f32 *)(st + 8) = 0.0f;
            playPositionalSound(0x1C6, (s32)(obj + 0x24), 0);
            playPositionalSound(*(u16 *)(st + 6) + 0x1C5, (s32)(obj + 0x24), 0);
        }
        return;
    case 3:
        steps = *(s32 *)((u8 *)&gFragDecaySteps + 0);
        if (steps != 0) {
            f32 c0 = *(f32 *)0x2037E0;
            f32 c1 = *(f32 *)0x2037E4;
            f32 c2 = *(f32 *)0x2037E8;
            do {
                target = (c0 - *(f32 *)(st + 0xC)) * c1;
                curVel = *(f32 *)(st + 8);
                if (curVel < target) {
                    *(f32 *)(st + 8) = curVel + c2;
                } else {
                    *(f32 *)(st + 8) = target;
                }
                steps -= 1;
                *(f32 *)(st + 0xC) = *(f32 *)(st + 0xC) + *(f32 *)(st + 8);
            } while (steps != 0);
        }
        if (*(f32 *)(st + 0xC) > *(f32 *)0x2037EC) {
            *(f32 *)(st + 0xC) = *(f32 *)0x2037EC;
            *(s32 *)(st + 0) = 4;
            playPositionalSound(0x1C7, (s32)(obj + 0x24), 0);
        }
        *(f32 *)(obj + 0x28) = *(f32 *)(st + 0x10) + *(f32 *)(st + 0xC);
        break;
    }
}
