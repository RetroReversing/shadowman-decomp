extern int gameFlagIsSet(int);
extern void loadLevelEntry(int);
extern int gFragDecaySteps;

/* Runs a fragment's fall-and-decay state machine: wait for the trigger flag, then slide down and latch once the drop passes its limit. */
void updateFragmentDecayState(void *ctx) {
    char *obj = *(char **)((char *)ctx + 8);
    char *state = *(char **)(obj + 0x6C);
    int stateId = *(int *)state;
    int i;
    int steps;
    int key;
    float velocity;
    float limit;
    float decayRate;
    switch (stateId) {
    case 0:
        if (gameFlagIsSet(0x83) != 0) {
            *(float *)(obj + 0x28) = *(float *)(obj + 0x28) - *(float *)0x203928;
            *(int *)state = 3;
        } else {
            *(float *)(state + 4) = *(float *)(obj + 0x28);
            *(int *)state = 1;
        }
        *(short *)(obj + 0x7A) = 0;
        return;
    case 1:
        if (gameFlagIsSet(0x83) != 0) {
            *(float *)(state + 8) = 0.0f;
            *(int *)state = 2;
        }
        if (*(short *)(obj + 0x7A) == stateId) {
            loadLevelEntry(0xA);
            *(short *)(obj + 0x7A) = 0;
        }
        return;
    case 2:
        steps = gFragDecaySteps;
        if (steps > 0) {
            decayRate = *(float *)0x20392C;
            i = 0;
            key = steps;
            do {
                velocity = *(float *)(state + 8) - decayRate;
                *(float *)(state + 8) = velocity;
                *(float *)(obj + 0x28) = *(float *)(obj + 0x28) + velocity;
                i++;
            } while (i < key);
        }
        limit = *(float *)0x203930;
        if (limit < *(float *)(state + 4) - *(float *)(obj + 0x28)) {
            *(int *)state = 3;
        }
        if (gameFlagIsSet(0xA5) != 0) {
            *(float *)(obj + 0x28) = *(float *)(obj + 0x28) - limit;
            *(int *)state = 3;
        }
        return;
    }
}
