typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[0x18];
    Vec3 f18;
    Vec3 f24;
    u8 pad30[0x7A - 0x30];
    s16 f7A;
} Child;
typedef struct {
    u8 pad0[0xC];
    s16 fC;
    s16 fE;
    s16 f10;
} Obj64;
typedef struct {
    Vec3 f0;
    u8 padC[0xC];
    Vec3 f18;
    Vec3 f24;
    u8 pad30[0x64 - 0x30];
    Obj64 *f64;
    u8 pad68[0x71 - 0x68];
    s8 f71;
    u8 pad72[0x88 - 0x72];
    void *f88;
} Dst;
typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    u8 pad6[0x1C - 0x6];
    u16 f1C;
    u8 pad1E[0x34 - 0x1E];
    s32 *f34;
} Sub10C;
typedef struct {
    u8 pad0[0x90];
    s16 f90;
    u8 pad92[0x9A - 0x92];
    s16 f9A;
    u8 pad9C[0xA6 - 0x9C];
    s16 fA6;
    u8 padA8[0x10C - 0xA8];
    Sub10C *f10C;
} Base;
typedef struct {
    u8 pad0[0x8];
    Child *f8;
} Arg0;

s32 gameFlagIsSet(s32);
void applyActorScale(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void moveNodeToGroup(void *, s32);
void updatePlayerFloorFlag(void);

extern Vec3 D_2142E8;
extern Vec3 D_2142F4;
extern s32 stepperMode;
extern s32 D_800312D0;
extern void *gPlayerMotion;
extern void *gPlayerActor;
extern Base *gStepperActor;
extern Dst *gStepperMotion;

/* Applies the stepper mode change requested by the child: sets up the stepper actor and motion for mode 0 or 1, then clears the request. */
void handleStepperModeChange(Arg0 *request) {
    Child *child;
    Base *modeZeroBase;
    Base *modeOneBase;
    Dst *motion;
    s32 mode;
    Vec3 pos;
    Vec3 rot;

    if (gameFlagIsSet(0x8A) != 0) {
        return;
    }
    child = request->f8;
    if (child->f7A != 3) {
        return;
    }
    mode = stepperMode;
    switch (mode) {
    case 0:
        modeZeroBase = gStepperActor;
        modeZeroBase->f10C->f34 = &D_800312D0;
        modeZeroBase->f10C->f4 = -1;
        modeZeroBase->f10C->f2 = -1;
        modeZeroBase->f10C->f0 = -1;
        queueEffectRequest(gStepperMotion, modeZeroBase->f10C, 0, 10, 10, 2);
        gStepperActor->f90 = 0;
        gStepperActor->f10C->f1C &= 0xFFFD;
        child = request->f8;
        gStepperMotion->f24 = child->f24;
        gStepperMotion->f0 = child->f24;
        gStepperMotion->f18 = child->f18;
        applyActorScale(gStepperMotion);
        gPlayerMotion = gStepperMotion;
        gPlayerActor = gStepperActor;
        updatePlayerFloorFlag();
        motion = gStepperMotion;
        motion->f64->fC = 0;
        motion->f64->fE = 0;
        motion->f64->f10 = 0;
        applyActorScale(motion);
        gStepperActor->fA6 = 0x8C;
        gStepperActor->f9A = 1;
        break;
    case 1:
        modeOneBase = gStepperActor;
        modeOneBase->f10C->f34 = &D_800312D0;
        modeOneBase->f10C->f4 = -1;
        modeOneBase->f10C->f2 = -1;
        modeOneBase->f10C->f0 = -1;
        queueEffectRequest(gStepperMotion, modeOneBase->f10C, 1, 10, 10, 2);
        gStepperActor->f90 = mode;
        gStepperActor->f10C->f1C &= 0xFFFD;
        pos = D_2142E8;
        rot = D_2142F4;
        gStepperMotion->f24 = pos;
        gStepperMotion->f0 = pos;
        gStepperMotion->f18 = rot;
        applyActorScale(gStepperMotion);
        motion = gStepperMotion;
        motion->f64->fC = 0;
        gPlayerMotion = motion;
        motion->f64->fE = 0;
        gPlayerActor = gStepperActor;
        motion->f64->f10 = 0;
        applyActorScale(motion);
        gStepperActor->fA6 = 0x8C;
        gStepperActor->f9A = 2;
        if (gStepperMotion->f71 != 8) {
            moveNodeToGroup(gStepperMotion->f88, 8);
        }
        break;
    }
    child->f7A = 0;
}
