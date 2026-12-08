typedef struct { f32 x, y, z; } NVec;
typedef struct { s32 unk0; f32 x; f32 y; f32 z; u8 pad[0x24]; } NearObj;
f32 func_802403D4(void *, NVec *, f32);
extern NearObj *D_80036944;
extern u8 D_8007558C[];

s16 func_8010D28C(NVec *pos, s16 *list, s16 count)
{
    NVec src;
    NVec dst;
    NVec cur;
    f32 best;
    f32 dist;
    f32 dx, dz;
    s16 result;
    s16 i;
    s16 *p;

    result = -1;
    src = *pos;
    best = *(f32 *)0x102008;
    src.y += *(f32 *)0x10200C;
    i = count;
    if (i != 0) {
        f32 radius = *(f32 *)0x102010;
        do {
            i--;
            p = (s16 *) (i * 2 + (s32) list);
            cur.x = D_80036944[*p].x;
            cur.y = D_80036944[*p].y;
            cur.z = D_80036944[*p].z;
            if (__builtin_fabs(src.y - cur.y) < *(f64 *)0x102018) {
                dx = src.x - cur.x;
                dz = src.z - cur.z;
                dist = dx * dx + dz * dz;
                if (dist < best) {
                    dst.x = cur.x;
                    dst.z = cur.z;
                    dst.y = cur.y + *(f32 *)0x102020;
                    if (func_802403D4(D_8007558C, &dst, radius) != 0.0f) {
                        if (func_802403D4(&src, &dst, radius) != 0.0f) {
                            best = dist;
                            result = *p;
                        }
                    }
                }
            }
        } while (i != 0);
    }
    return result;
}
