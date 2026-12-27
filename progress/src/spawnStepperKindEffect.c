typedef struct { char pad[0x14]; s16 id; char pad2[2]; void *p; } Obj;
typedef struct { char pad[0x18]; char v18[0x24-0x18]; char v24[0x7A-0x24]; s16 k; s16 m; u16 flags; } Sub;
typedef struct { char pad[4]; s16 a; s16 b; } Tab;
extern struct { char pad[0x14]; s16 id; char pad2[2]; Sub *sub; } *gStepperObj;
extern Tab trackedSlots;
extern char D_2040F0[];
void setGameFlag(s32);
void spawnObjectFromDef(void *, void *, s32, s32, s32, void *);

/* Spawns the kind-specific effect for the stepper object when it is id 0x27, sets the matching game flag, clears tracked slots 0x17, and marks the sub-record done. */ void spawnStepperKindEffect(void) {
    Sub *stepSub = gStepperObj->sub;
    if (gStepperObj->id == 0x27) {
        stepSub = *(Sub **)((char *)gStepperObj + 8);
        switch (stepSub->k) {
        case 1: setGameFlag(0x17); break;
        case 2: setGameFlag(0x18); break;
        case 3: setGameFlag(0x19); break;
        default: return;
        }
        spawnObjectFromDef((char *)stepSub + 0x24, (char *)stepSub + 0x18, 0x28, stepSub->k, stepSub->m, D_2040F0);
        if (trackedSlots.b == 0x17) trackedSlots.b = -1;
        if (trackedSlots.a == 0x17) trackedSlots.a = -1;
        stepSub->flags |= 0x1000;
    }
}
