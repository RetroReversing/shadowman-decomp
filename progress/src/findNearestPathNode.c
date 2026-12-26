typedef struct { f32 key; s16 val; s16 pad; } NearItem;
typedef struct { s32 unk0; f32 x; f32 y; f32 z; u8 pad[0x24]; } NearObj;
void func_8010C7A4(u32, NearItem *);
s32 func_80240418(f32 *, f32 *, f32, s32);
s32 getPathSearchDepth();
extern NearObj *pathNodes;
extern s32 sweepState[];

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

    if (pathNodes != 0) {
        radius *= radius;
        cursor = &heap[1];
        begin = cursor;
        heapEnd = &heap[75];
        lastIndex = getPathSearchDepth();
        idx = lastIndex;
        node = &pathNodes[lastIndex - 1];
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
            func_8010C7A4(remaining - 1, heap);
            cursor = begin;
            do {
                node = &pathNodes[cursor->val];
                probe[0] = node->x;
                probe[1] = node->y + 100.0f;
                probe[2] = node->z;
                func_80240418(pos, probe, 1.0f, 3);
                if (sweepState[0x1E] == 0) {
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
