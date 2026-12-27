typedef struct { int state; int handle; } Inner;
typedef struct { char pad[0x8]; int a; } Dummy;
extern int gameFlagIsSet(int);
extern void advancePlacementCounter(void *);
extern int queuePointEffect(void *, int, int);

/* Advances a point effect's state machine: latches the owner's pending timer on first use, then (once game flag 0xA7 is set) spawns the effect for the current state. */ void updatePointEffectState(void *effectNode) {
    char *owner = *(char **)((char *)effectNode + 8);
    int *effectState = *(int **)(owner + 0x6C);
    if (effectState[0] == 0) {
        effectState[0] = *(short *)(owner + 0x7A) + 1;
        *(short *)(owner + 0x7A) = 0;
    }
    if (gameFlagIsSet(0xA7) != 0) {
        switch (effectState[0]) {
        case 1:
            effectState[0] = 4;
            advancePlacementCounter(effectNode);
            effectState[1] = 0;
            break;
        case 2:
            effectState[0] = 4;
            advancePlacementCounter(effectNode);
            effectState[1] = queuePointEffect(owner + 0x24, 0x7F, -1);
            break;
        case 3:
            effectState[0] = 4;
            advancePlacementCounter(effectNode);
            effectState[1] = queuePointEffect(owner + 0x24, 0x7F, 0x166);
            break;
        }
    }
}
