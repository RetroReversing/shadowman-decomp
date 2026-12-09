typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 w, x, y, z; } Quatf;

#define sqrtf(v) __builtin_fabsf(v) /* diagnostic stand-in for sqrt.s */
void func_8023FA1C(Vec3f *a, Vec3f *b, Quatf *q)
{
    f32 xx = a->x * a->x;
    f32 yy = a->y * a->y;
    f32 zz = a->z * a->z;
    f32 lenA = xx + yy + zz;
    f32 k = lenA * (b->x * b->x + b->y * b->y + b->z * b->z);
    f32 d = a->x * b->x + b->y * a->y + a->z * b->z;
    f32 temp;

    if (d * d < k) {
        f32 cx = a->y * b->z - b->y * a->z;
        f32 cy = a->z * b->x - b->z * a->x;
        f32 cz = a->x * b->y - b->x * a->y;
        f32 s = sqrtf(k) + d;
        f32 f = *(f32 *)0x2026C8 / sqrtf(s * s + cx * cx + cy * cy + cz * cz);
        q->w = s * f;
        q->x = cx * f;
        q->y = cy * f;
        q->z = cz * f;
    } else if (d < 0.0f) {
        f32 min = xx;
        s32 axis = 0;
        f32 f, x, y, z;
        if (yy < min) {
            min = yy;
            axis = 1;
        }
        if (zz < min) {
            axis = 2;
        }
        f = *(f32 *)0x2026CC / sqrtf(lenA);
        do { do { do { do { temp = a->y * f; } while (0); } while (0); } while (0); } while (0);
        x = a->x * f;
        temp = temp;
        f = a->z * f;
        q->w = 0.0f;
        switch (axis) {
        case 0:
            q->x = x;
            q->y = -f;
            q->z = temp;
            break;
        case 1:
            q->x = f;
            q->y = temp;
            q->z = -x;
            break;
        case 2:
            q->x = -temp;
            q->y = x;
            q->z = f;
            break;
        }
    } else {
        q->x = 0.0f;
        q->y = 0.0f;
        q->z = 0.0f;
        q->w = *(f32 *)0x2026D0;
    }
}
