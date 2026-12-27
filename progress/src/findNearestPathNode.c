typedef struct { f32 key; s16 val; s16 pad; } NearItem;
typedef struct { s32 unk0; f32 x; f32 y; f32 z; u8 pad[0x24]; } NearObj;
void heapSortItems(u32, NearItem *);
s32 sweepActiveObject(f32 *, f32 *, f32, s32);
s32 getPathSearchDepth();
extern NearObj *pathNodeArray;
extern s32 gSweepState[];

/* Finds the path node nearest to pos within radius that a clear sweep can reach; returns its index or -1. */
s16 findNearestPathNode(f32 *pos, f32 radius)
{
    NearItem heap[76];
    f32 probe[3];
    NearItem *cursor;
    NearItem *begin;
    NearItem *heapEnd;
    NearObj *node;
    s32 lastIndex;
    s32 idx;
    u16 remaining;
    f32 dx, dy, dz, dist;

    if (pathNodeArray != 0) {
        radius *= radius;
        cursor = &heap[1];
        begin = cursor;
        heapEnd = &heap[75];
        lastIndex = getPathSearchDepth();
        idx = lastIndex;
        node = &pathNodeArray[lastIndex - 1];
        if (idx != 0) {
            f32 heightOffset = 50.0f;
            f32 minDy = -150.0f;
            f32 maxDy = 150.0f;
            do {
                idx--;
                dy = pos[1] - (node->y + heightOffset);
                if (minDy < dy && dy < maxDy) {
                    dx = pos[0] - node->x;
                    dz = pos[2] - node->z;
                    dist = dx * dx + dy * dy + dz * dz;
                    if (dist < radius) {
                        if (heapEnd < cursor) {
                            goto done;
                        }
                        cursor->key = dist;
                        cursor->val = idx;
                        cursor++;
                    }
                }
                node--;
            } while (idx != 0);
        }
    done:
        remaining = cursor - begin;
        if (remaining != 0) {
            heapSortItems(remaining - 1, heap);
            cursor = begin;
            do {
                node = &pathNodeArray[cursor->val];
                probe[0] = node->x;
                probe[1] = node->y + 100.0f;
                probe[2] = node->z;
                sweepActiveObject(pos, probe, 1.0f, 3);
                if (gSweepState[0x1E] == 0) {
                    if (lastIndex < cursor->val) {
                        return -1;
                    }
                    return cursor->val;
                }
                remaining--;
                cursor++;
            } while (remaining != 0);
        }
    }
    return -1;
}
