typedef struct { f32 x, y, z; } Vec761;
typedef struct { s32 unk0; Vec761 pos; u8 pad10[0x24]; } Rec761;
typedef struct { f32 key; s16 val; } Item761;
typedef struct { char pad[0x78]; s32 unk78; } State761;
extern Rec761 *pathNodeArray;
extern State761 gSweepState;
s32 sweepActiveObject(Vec761 *, Vec761 *, f32, s32);
void heapSortByKey(u32, Item761 *);
s32 getPathSearchDepth(void);

/* Collects path nodes near the position within range, sorts them by distance, and returns the first reachable one, or -1. */
s32 findReachablePathNode(Vec761 *arg0, f32 arg1) {
    Item761 candidates[76];
    Vec761 target;
    Item761 *p;
    Item761 *first;
    Item761 *last;
    Rec761 *rec;
    s32 n;
    s32 i;
    u16 count;
    f32 dx, dy, dz, dist;

    if (pathNodeArray != 0) {
        arg1 *= arg1;
        p = &candidates[1];
        first = p;
        last = &candidates[75];
        n = getPathSearchDepth();
        i = n;
        rec = &pathNodeArray[n - 1];
        if (i != 0) {
            f32 k1 = 100.0f;
            f32 k2 = -150.0f;
            f32 k3 = 250.0f;
            do {
                f32 temp;
                i--;
                dy = arg0->y;
                dy -= (rec->pos.y);
                dy += k1;
                if (dy > k2 && dy < k3) {
                    do { dy *= dy;
                    dx = arg0->x - rec->pos.x;
                    dx *= dx;
                    dz = arg0->z - rec->pos.z;
                    dz *= dz; } while (0);
                    dist = dx + dy + dz;
                    if (dist < arg1) {
                        if (p > last) break;
                        p->key = dist;
                        p->val = i;
                        p++;
                    }
                }
                rec--;
            } while (i != 0);
        }
        count = (u32)((u8 *)p - (u8 *)first) / sizeof(Item761);
        if (count != 0) {
            heapSortByKey(count - 1, candidates);
            {
                p = first;
                do {
                    rec = &pathNodeArray[p->val];
                    target.x = rec->pos.x;
                    target.y = rec->pos.y + 100.0f;
                    target.z = rec->pos.z;
                    sweepActiveObject(arg0, &target, 10.0f, 3);
                    count--;
                    if (gSweepState.unk78 == 0) {
                        if (p->val > n) return -1;
                        return p->val;
                    }
                    p++;
                } while (count != 0);
            }
        }
    }
    return -1;
}
