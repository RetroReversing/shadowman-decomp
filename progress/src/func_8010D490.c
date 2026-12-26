typedef struct { f32 x, y, z; } V;
typedef struct { s32 unk0; V pos; char pad[0x24]; } E;
extern E *pathNodes;
f32 sweepSegmentFiltered(V *, V *, f32);

s16 func_8010D490(V *arg0, s16 *list, s16 count_in) {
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
        cur.x = pathNodes[list[count]].pos.x;
        cur.y = pathNodes[list[count]].pos.y;
        cur.z = pathNodes[list[count]].pos.z;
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
