typedef struct { f32 x, y, z; } Vec587C;
typedef struct {
    u8 pad0[0x1C];
    f32 angle;
    u8 pad20[4];
    Vec587C pos;
    u8 pad30[4];
    f32 matrix[9];
} Obj587C;
typedef struct { u8 unk0; u8 flags; } Target587C;
typedef struct {
    u8 pad0[0x78];
    s32 unk78;
    u8 pad7C[0x14];
    Target587C *target;
} State587C;
extern State587C D_8006A510;
extern s32 D_8002D420;
extern Obj587C D_80075568;
extern u8 D_80075518[];
s32 func_802C4308(void);
void func_802C5290(void);
void func_802C651C(void);
void func_802BAAF8(Vec587C *, Vec587C *, f32);
f32 func_802C880C(Target587C *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);

static inline void rotate587C(Vec587C *v, f32 *m, Vec587C *out) {
    f32 x;
    f32 y;
    f32 z;
    x = v->x * m[0] + v->y * m[1] + v->z * m[2];
    y = v->y * m[4] + v->x * m[3] + v->z * m[5];
    z = v->x * m[6] + v->y * m[7] + v->z * m[8];
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void add587C(Vec587C *a, Vec587C *b) {
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}

void func_802C587C(void) {
    if (!func_802C4308() || (D_8002D420 & 8)) {
        Vec587C v;
        Vec587C start;
        Vec587C end;
        Obj587C *obj;

        func_802C5290();
        func_802C651C();
        v.x = *(f32 *)0x2184B0;
        v.y = 0.0f;
        v.z = 0.0f;
        rotate587C(&v, D_80075568.matrix, &start);
        obj = &D_80075568;
        start.x += obj->pos.x;
        start.y += obj->pos.y;
        start.z += obj->pos.z;
        v.y = 0.0f;
        v.z = *(f32 *)0x2184B4;
        rotate587C(&v, D_80075568.matrix, &end);
        end.x += obj->pos.x;
        end.y += obj->pos.y;
        end.z += obj->pos.z;
        func_802BAAF8(&start, &end, 1.0f);
        if (D_8006A510.target != 0 && D_8006A510.unk78 != 0 && (D_8006A510.target->flags & 8)) {
            f32 angle = func_802C880C(D_8006A510.target);
            f32 diff = fabsf(angle - D_80075568.angle);

            if (diff > *(f32 *)0x2184B8) {
                diff -= *(f32 *)0x2184B8;
            }
            if (diff < *(f32 *)0x2184BC || diff > *(f32 *)0x2184C0) {
                D_80075568.angle = angle;
                return;
            }
        }
    }
    func_8023DF7C(&D_80075568, D_80075518, 0x35, 0xA, 0x1E, 2);
}
