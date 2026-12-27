typedef struct { f32 x, y, z; } V;
typedef struct { s32 unk0; V pos; char pad[0x24]; } E;
extern E *pathNodeArray;
f32 sweepSegmentFiltered(V *, V *, f32);

/* Returns the index of the nearest node in nodeIndices, within a small height band of `from`, that a sweep can reach without hitting geometry; returns -1 if none qualifies. */ s16 findClosestSweepableNode(V *arg0, s16 *list, s16 count_in) {
  s16 count;
    V pos;
    V target;
    V cur;
    f32 best;
    f32 dist;
    f32 dx, dz;
    s16 result = -1;
  count = count_in;

    pos = *arg0;
    pos.y += *(f32 *)0x102028;
    best = ((struct { char pad[0x2024]; volatile f32 value; } *)0x100000)->value;
    while (count != 0) {
        count--;
        cur.x = pathNodeArray[list[count]].pos.x;
        cur.y = pathNodeArray[list[count]].pos.y;
        cur.z = pathNodeArray[list[count]].pos.z;
        if (__builtin_fabs(pos.y - cur.y) < *(f64 *)0x102030) {
            dx = pos.x - cur.x;
            dz = pos.z - cur.z;
            dist = dx * dx + dz * dz;
            if (dist < best) {
                target.x = cur.x;
                target.y = cur.y + *(f32 *)0x102038;
                target.z = cur.z;
                if (sweepSegmentFiltered(&pos, &target, 10.0f) == 0.0f) {
                    best = dist;
                    result = list[count];
                }
            }
        }
    }
    return result;
}
