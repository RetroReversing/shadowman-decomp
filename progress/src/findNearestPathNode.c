typedef struct { f32 key; s16 val; s16 pad; } NearItem;
typedef struct { s32 unk0; f32 x; f32 y; f32 z; u8 pad[0x24]; } NearObj;
void func_8010C7A4(u32, NearItem *);
s32 func_80240418(f32 *, f32 *, f32, s32);
s32 func_8029224C();
extern NearObj *pathNodes;
extern s32 sweepState[];

s16 findNearestPathNode(f32 *pos, f32 radius)
{
    NearItem heap[76];
    f32 vec[3];
    NearItem *p;
    NearItem *first;
    NearItem *end;
    NearObj *obj;
    s32 count;
    s32 i;
    u16 n;
    f32 dx, dy, dz, dist;

    if (pathNodes != 0) {
        radius *= radius;
        p = &heap[1];
        first = p;
        end = &heap[75];
        count = func_8029224C();
        i = count;
        obj = &pathNodes[count - 1];
        if (i != 0) {
            f32 c1 = 50.0f;
            f32 c2 = -150.0f;
            f32 c3 = 150.0f;
            do {
                i--;
                dy = pos[1] - (obj->y + c1);
                if (c2 < dy && dy < c3) {
                    dx = pos[0] - obj->x;
                    dz = pos[2] - obj->z;
                    dist = dx * dx + dy * dy + dz * dz;
                    if (dist < radius) {
                        if (end < p) {
                            goto done;
                        }
                        p->key = dist;
                        p->val = i;
                        p++;
                    }
                }
                obj--;
            } while (i != 0);
        }
    done:
        n = p - first;
        if (n != 0) {
            func_8010C7A4(n - 1, heap);
            p = first;
            do {
                obj = &pathNodes[p->val];
                vec[0] = obj->x;
                vec[1] = obj->y + 100.0f;
                vec[2] = obj->z;
                func_80240418(pos, vec, 1.0f, 3);
                if (sweepState[0x1E] == 0) {
                    if (count < p->val) {
                        return -1;
                    }
                    return p->val;
                }
                n--;
                p++;
            } while (n != 0);
        }
    }
    return -1;
}
