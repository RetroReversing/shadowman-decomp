typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    Vec3f from;
    Vec3f to;
    f32 radius;
    Vec3f delta;
    Vec3f fromMin, fromMax, toMin, toMax;
    f32 length, lengthSq, invLengthSq, reach;
    Vec3f middle;
    f32 diameter;
    s32 hit;
    f32 bestReach;
    Vec3f end;
    u8 pad8C[0xC];
    s32 count;
} Sweep;
extern Vec3f gSweepOffset;
extern s32 sweepStopOnHit;

/* Sets up a swept-sphere segment from one point to another, relative to gSweepOffset, with its bounds, length and reach, and resets the hit state. */ void initSweepSegment(Vec3f *from, Vec3f *to, f32 radius, Sweep *sweep) {
    sweep->from.x = from->x - gSweepOffset.x;
    sweep->from.y = from->y - gSweepOffset.y;
    sweep->from.z = from->z - gSweepOffset.z;
    sweep->fromMin.x = sweep->from.x - radius;
    sweep->fromMin.y = sweep->from.y - radius;
    sweep->fromMin.z = sweep->from.z - radius;
    sweep->fromMax.x = sweep->from.x + radius;
    sweep->fromMax.y = sweep->from.y + radius;
    sweep->fromMax.z = sweep->from.z + radius;
    sweep->radius = radius;
    sweep->to.x = sweep->end.x = to->x - gSweepOffset.x;
    sweep->to.y = sweep->end.y = to->y - gSweepOffset.y;
    sweep->to.z = sweep->end.z = to->z - gSweepOffset.z;
    sweep->toMin.x = sweep->to.x - radius;
    sweep->toMin.y = sweep->to.y - radius;
    sweep->toMin.z = sweep->to.z - radius;
    sweep->toMax.x = sweep->to.x + radius;
    sweep->toMax.y = sweep->to.y + radius;
    sweep->toMax.z = sweep->to.z + radius;
    sweep->delta.x = sweep->to.x - sweep->from.x;
    sweep->delta.y = sweep->to.y - sweep->from.y;
    sweep->delta.z = sweep->to.z - sweep->from.z;
    sweep->lengthSq = sweep->delta.x * sweep->delta.x + sweep->delta.y * sweep->delta.y + sweep->delta.z * sweep->delta.z;
    sweep->length = sqrtf(sweep->lengthSq);
    sweep->middle.x = sweep->from.x + sweep->delta.x * 0.5f;
    sweep->middle.y = sweep->from.y + sweep->delta.y * 0.5f;
    sweep->middle.z = sweep->from.z + sweep->delta.z * 0.5f;
    sweep->diameter = sweep->length * 2.0f;
    sweep->invLengthSq = 1.0f / sweep->lengthSq;
    sweep->reach = sweep->bestReach = sweep->length + radius;
    sweep->hit = 0;
    sweep->count = 0;
    sweepStopOnHit = 0;
}

