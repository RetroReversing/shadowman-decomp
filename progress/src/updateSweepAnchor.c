typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad00[0x0C];
    s32 target;
    u8 pad10[0x10];
    f32 anchorX;
    u8 pad24[0x10];
    f32 anchorY;
    u8 pad38[8];
    s32 sweepMode;
    u8 pad44[0x10];
    Vec3 pos;
    u8 pad60[0x0C];
    Vec3 vel;
} SweepAnchor;

void updateEffectAnchor(void *);
void sweepSegmentAgainstMesh(Vec3 *, Vec3 *, f32);
extern s32 gSweepState[];
extern s32 sweepFilterFlags;

/* Moves the anchor by its velocity, sweeps a 16-unit sphere from the old position to the new one, and sets the anchor's target from the sweep result. */
void updateSweepAnchor(void *arg0)
{
    Vec3 step;
    Vec3 sweepStart;
    Vec3 sweepEnd;
    s32 *sweep;
    f32 anchorX;
    f32 anchorY;

    updateEffectAnchor(arg0);
    anchorX = *(f32 *)0x216658;
    anchorY = *(f32 *)0x21665C;
    ((SweepAnchor *)arg0)->sweepMode = 7;
    ((SweepAnchor *)arg0)->anchorX = anchorX;
    ((SweepAnchor *)arg0)->anchorY = anchorY;
    step = ((SweepAnchor *)arg0)->vel;
    step.x *= *(f32 *)0x216660;
    step.y *= *(f32 *)0x216660;
    step.z *= *(f32 *)0x216660;
    sweepEnd = ((SweepAnchor *)arg0)->pos;
    sweepStart = sweepEnd;
    sweepFilterFlags = 1;
    sweepEnd.x += step.x;
    sweepEnd.y += step.y;
    sweepEnd.z += step.z;
    sweepSegmentAgainstMesh(&sweepStart, &sweepEnd, 16.0f);
    sweep = gSweepState;
    if (*(s32 *)((s8 *)sweep + 0x78) == 1)
    {
        ((SweepAnchor *)arg0)->target = *(s32 *)((s8 *)*(s32 *)((s8 *)sweep + 0x8C) + 0x1C) + ((u16 *)*(s32 *)((s8 *)sweep + 0x90))[4] * 0x10;
    }
    else
    {
        ((SweepAnchor *)arg0)->target = 0;
    }
}
