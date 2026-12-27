typedef struct { f32 x, y, z; } V241;
typedef struct {
    V241 a;
    V241 b;
    f32 r;
    V241 dir;
    V241 aMin;
    V241 aMax;
    V241 bMin;
    V241 bMax;
    f32 f58;
    u8 p5C[0xC];
    V241 end;
    f32 f74;
    s32 f78;
    s32 p7C;
    V241 prev;
    u8 p8C[0xC];
    s32 f98;
} C241;
typedef struct { u8 p0[0x58]; f32 f58; } A241;
extern s32 sweepStopOnHit;

/* Sets up a sweep capsule from its current endpoints a and b and radius r: stores the previous position, builds the swept bounding boxes and the end point, and clears the sweep hit state. */ void initSweepCapsule(A241 *owner, s32 arg1, C241 *sweep) {
    sweep->prev.x = sweep->b.x;
    sweep->prev.y = sweep->b.y;
    sweep->prev.z = sweep->b.z;
    sweep->aMin.x = sweep->a.x - sweep->r;
    sweep->aMin.y = sweep->a.y - sweep->r;
    sweep->aMin.z = sweep->a.z - sweep->r;
    sweep->bMin.x = sweep->b.x - sweep->r;
    sweep->bMin.y = sweep->b.y - sweep->r;
    sweep->bMin.z = sweep->b.z - sweep->r;
    sweep->aMax.x = sweep->a.x + sweep->r;
    sweep->aMax.y = sweep->a.y + sweep->r;
    sweep->aMax.z = sweep->a.z + sweep->r;
sweep->bMax.x = sweep->b.x + sweep->r;
sweep->bMax.y = sweep->b.y + sweep->r;
sweep->bMax.z = sweep->b.z + sweep->r;
sweep->end.x = sweep->a.x + sweep->dir.x * 0.5f;
sweep->end.y = sweep->a.y + sweep->dir.y * 0.5f;
sweep->end.z = sweep->a.z + sweep->dir.z * 0.5f;
sweep->f74 = sweep->f58 * 0.5f;
sweep->f58 = owner->f58;
sweepStopOnHit = 0;
sweep->f78 = 0;
sweep->f98 = 0;
}
