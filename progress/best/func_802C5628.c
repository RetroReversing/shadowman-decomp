typedef struct { f32 x, y, z; } Vec5628;
typedef struct {
    u8 pad0[0x1C];
    f32 angle;
    u8 pad20[4];
    Vec5628 pos;
    u8 pad30[4];
    f32 matrix[9];
} Obj5628;
typedef struct { u8 unk0; u8 flags; } Target5628;
typedef struct {
    u8 pad0[0x78];
    s32 unk78;
    u8 pad7C[0x14];
    Target5628 *target;
} State5628;
extern State5628 D_8006A510;
extern s32 D_8002D420;
extern Obj5628 D_80075568;
extern u8 D_80075518[];
s32 func_802C4308(void);
void func_802C5290(void);
void func_802C651C(void);
void func_802BAAF8(Vec5628 *, Vec5628 *, f32);
f32 func_802C880C(Target5628 *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);

static inline void rotate5628(Vec5628 *v, f32 *m, Vec5628 *out) {
    out->x = v->x * m[0] + v->y * m[1] + v->z * m[2];
    out->y = v->x * m[3] + v->y * m[4] + v->z * m[5];
    out->z = v->x * m[6] + v->y * m[7] + v->z * m[8];
}

static inline void add5628(Vec5628 *a, Vec5628 *b) {
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}

void func_802C5628(void) {
    if (!func_802C4308() || (D_8002D420 & 4)) {
        Vec5628 v;
        Vec5628 start;
        Vec5628 end;

        Obj5628 *obj;

        func_802C5290();
        func_802C651C();
        v.x = *(f32 *)0x21849C;
        v.y = 0.0f;
        v.z = 0.0f;
        rotate5628(&v, D_80075568.matrix, &start);
        obj = &D_80075568;
        start.x += obj->pos.x;
        start.y += obj->pos.y;
        start.z += obj->pos.z;
        v.y = 0.0f;
        v.z = *(f32 *)0x2184A0;
        rotate5628(&v, D_80075568.matrix, &end);
        end.x += obj->pos.x;
        end.y += obj->pos.y;
        end.z += obj->pos.z;
        func_802BAAF8(&start, &end, 1.0f);
        if (D_8006A510.target != 0 && D_8006A510.unk78 != 0 && (D_8006A510.target->flags & 8)) {
            f32 angle = func_802C880C(D_8006A510.target);
            f32 diff = fabsf(angle - D_80075568.angle);

            if (diff > *(f32 *)0x2184A4) {
                diff -= *(f32 *)0x2184A4;
            }
            if (diff < *(f32 *)0x2184A8 || diff > *(f32 *)0x2184AC) {
                D_80075568.angle = angle;
                return;
            }
        }
    }
    func_8023DF7C(&D_80075568, D_80075518, 0x35, 0xA, 0x1E, 2);
}
