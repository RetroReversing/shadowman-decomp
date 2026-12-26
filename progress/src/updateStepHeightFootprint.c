void *findModelBankObject(s32, s32);
void buildFacePlane(void *, void *, void *, void *);
void transformVecByMatrix(f32, f32, f32, void *, void *);
extern s32 activeTeam;
extern char stepFacePlanes[];
extern void *gActiveObject;
extern s32 activeModelBank;
typedef struct { f32 x, y, z; } V780;
typedef struct { char pad0[0x24]; V780 pos; } O780;
typedef struct {
    V780 pos;
    char padC[0x24];
    V780 d;
    char pad3C[0x30];
    f32 mtx[9];
    char pad90[0x3C];
    f32 unkCC;
    f32 unkD0;
} S780;
extern S780 *stepHeightState;

/* Moves the step height footprint to follow its target object, then builds four rotated corners and their face planes. */ void updateStepHeightFootprint(void) {
    V780 base, a, b, c, d;
    O780 *target;
    f32 unit;
    f32 slope;

    target = findModelBankObject(activeModelBank, activeTeam);
    unit = 1.0f;
    gActiveObject = target;
    stepHeightState->d.x = stepHeightState->pos.x - target->pos.x;
    gActiveObject = target;
    stepHeightState->d.y = stepHeightState->pos.y - target->pos.y;
    stepHeightState->d.z = stepHeightState->pos.z - target->pos.z;
    slope = stepHeightState->unkD0 / stepHeightState->unkCC;
    base.x = stepHeightState->d.x;
    base.y = stepHeightState->d.y;
    base.z = stepHeightState->d.z;
    transformVecByMatrix(unit, slope, unit, &a, stepHeightState->mtx);
    a.x += stepHeightState->d.x;
    a.y += stepHeightState->d.y;
    a.z += stepHeightState->d.z;
    transformVecByMatrix(unit, -slope, unit, &b, stepHeightState->mtx);
    b.x += stepHeightState->d.x;
    b.y += stepHeightState->d.y;
    b.z += stepHeightState->d.z;
    transformVecByMatrix(-unit, -slope, unit, &c, stepHeightState->mtx);
    c.x += stepHeightState->d.x;
    c.y += stepHeightState->d.y;
    c.z += stepHeightState->d.z;
    transformVecByMatrix(-unit, slope, unit, &d, stepHeightState->mtx);
    d.x += stepHeightState->d.x;
    d.y += stepHeightState->d.y;
    d.z += stepHeightState->d.z;
    buildFacePlane(&base, &a, &b, stepFacePlanes);
    buildFacePlane(&base, &c, &d, stepFacePlanes + 0x28);
    buildFacePlane(&base, &d, &a, stepFacePlanes + 0x50);
    buildFacePlane(&base, &b, &c, stepFacePlanes + 0x78);
}
