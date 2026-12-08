typedef struct {
    s32 value;
    u8 unk04[3];
    u8 id;
} TransitionEntry;
typedef struct { TransitionEntry entries[11]; } TransitionTable;
typedef struct { f32 x, y, z, unk0C; } TransitionPoint;
typedef struct { f32 m[3][3]; f32 t[3]; } TransitionMatrix;
typedef struct {
    u8 pad00[0x3C];
    TransitionMatrix matrix;
    u8 pad6C[0x98];
    f32 scale;
} TransitionCamera;
typedef struct { u8 pad00[0x32]; u16 count; } TransitionMesh;

extern const TransitionTable D_2180B8;
extern f32 D_8004543C, D_80045440;
extern s32 D_8005E9CC;
extern TransitionCamera *D_8005EA2C;
extern TransitionPoint *D_800619D8;
extern volatile s32 D_80074BB0;
extern s16 D_80075518[];
extern s32 D_80075568;
extern TransitionMesh *D_800755CC;
extern u8 D_80075F21;
extern s32 D_8007BE00;
extern f32 D_8007BEA8[3];
extern s32 D_8007DC30;
void func_8022B090(void);
s32 func_8022B588(s32, s32);
void func_8022DDD0(s32, s16, s8, s8, s8);
s32 func_8022DEA0(void);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);

void func_802BCE2C(void) {
    TransitionTable table = D_2180B8;
    TransitionPoint center;
    TransitionPoint delta;
    TransitionCamera *camera;
    TransitionMatrix *matrix;
    TransitionPoint *point;
    f32 radius, x0, x1, x2, y;
    s32 count, moved, untouched, i, index;

    radius = D_8004543C * __builtin_sqrtf(D_80045440) * D_80074BC0;
    radius = D_80045440 + radius;
    D_80045440 = radius;

    camera = D_8005EA2C;
    x0 = D_8007BEA8[0] * camera->matrix.m[0][0];
    matrix = &camera->matrix;
    y = D_8007BEA8[0] * matrix->m[1][0] +
        D_8007BEA8[1] * matrix->m[1][1] +
        D_8007BEA8[2] * matrix->m[1][2] + matrix->t[1];
    count = D_800755CC->count;
    x1 = D_8007BEA8[1] * matrix->m[0][1];
    x2 = D_8007BEA8[2] * matrix->m[0][2];
    center.y = y;
    center.z = D_8007BEA8[0] * matrix->m[2][0] +
        D_8007BEA8[1] * matrix->m[2][1] +
        D_8007BEA8[2] * matrix->m[2][2] + matrix->t[2];
    moved = 0;
    untouched = moved;
    point = D_800619D8;
    i = moved;
    center.x = x0 + x1 + x2 + matrix->t[0];
    center.y *= camera->scale;

    if (count != 0) {
        f32 limit = radius;
        f32 scale = *(const f32 *)0x218110;
        f32 margin = *(const f32 *)0x218114;
        f32 slope = *(const f32 *)0x218118;
        f32 intercept = *(const f32 *)0x21811C;
        f32 strength = *(const f32 *)0x218120;
        TransitionPoint *pos = point;
        do {
            f32 dx, dz, distance, factor, x;
            dx = point->x;
            x = center.x;
            dx = (dx - x) * scale;
            delta.x = dx;
            delta.y = (pos->y - center.y) * scale;
            dz = (pos->z - center.z) * scale;
            distance = dx * dx + dz * dz;
            delta.z = dz;
            if (distance < limit) {
                if (distance < limit - margin) {
                    point->x = x;
                    pos->y = center.y;
                    moved++;
                    pos->z = center.z;
                } else {
                    factor = (intercept - (limit - distance) * slope) * strength;
                    point->x = x + factor * dx;
                    pos->y = center.y + factor * delta.y;
                    pos->z = center.z + factor * delta.z;
                }
            } else {
                untouched++;
            }
            i++;
            pos++;
            point++;
        } while (i < count);
    }

    radius = D_80045440;
    if ((radius > *(const f32 *)0x218124 || moved == count) &&
        D_8004543C == *(const f32 *)0x218128) {
        s16 *state = D_80075518;
        if (state[2] == 0x3A) {
            func_8022DDD0(4, 0x32, 0, 0, 0);
        }
        func_8023DF7C(&D_80075568, state, 0, 0xA, 0, 2);
        if ((u8)func_8022DEA0() == 0) {
            s32 mode, value;
            s32 *message = &D_8007DC30;
            TransitionEntry *entry;
            index = D_8007BE00;
            mode = D_80074BB0;
            if (mode == 2 || mode == 0x12) {
                index += 7;
            }
            mode = D_80074BB0;
            if (mode == 0x13 || mode == 3) {
                index = 0xA;
            }
            mode = D_80074BB0;
            if (mode == 1 || mode == 0x11) {
                index = 6;
            }
            entry = &table.entries[index];
            value = entry->value;
            D_8005E9CC = value;
            D_80075F21 = entry->id;
            func_8022B588((s32)message, value);
            func_8022B090();
        }
    }
    if (D_80045440 <= *(const f32 *)0x21812C || untouched == count) {
        f32 finish = D_8004543C;
        f32 reset = *(const f32 *)0x218130;
        if (finish == reset) {
            D_8004543C = *(const f32 *)0x21812C;
            D_80045440 = reset;
            func_8023DF7C(&D_80075568, D_80075518, 0, 0xA, 0, 2);
        }
    }
}
