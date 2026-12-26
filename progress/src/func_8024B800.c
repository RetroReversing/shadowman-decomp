typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[3][3]; } M3;
typedef struct { char pad[4]; s32 count; } T;
typedef struct { char p0[0x24]; V3 pos; char p30[4]; M3 mtx; char p58[0x14]; T *t; char p70[0xC]; s16 delay; } O;
void playPositionalSound(s32, V3 *, s32);
void func_8023A0DC(f32, f32, f32, V3 *, M3 *);
void spawnEffectNode(V3 *, V3 *, void *, s32, s32, s32);
extern char D_21788C[];
static inline void add(V3 *a, V3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static inline void set(V3 *a, f32 x, f32 y, f32 z) { a->x = x; a->y = y; a->z = z; }
static inline void rot(V3 *o, V3 *v, M3 *m) { func_8023A0DC(v->x, v->y, v->z, o, m); }
static inline void zax(V3 *o, M3 *m, f32 k) { o->x = m->m[0][2] * k; o->y = m->m[1][2] * k; o->z = m->m[2][2] * k; }
static inline s32 dl(O *o) { s32 n = o->delay; if (n == 0) n = 200; return n; }
void func_8024B800(char *arg0) {
    O *o = *(O **)(arg0 + 8);
    T *t = o->t;
    if (--t->count <= 0) {
        V3 v, w, x;
        M3 *m;
        if (o->delay) t->count = o->delay; else t->count = 200;
        m = &o->mtx; func_8023A0DC(0.0f, 35.0f, -30.0f, &v, m);
        v.x += o->pos.x; v.y += o->pos.y; v.z += o->pos.z;
        x.x = x.y = 0.0f; x.z = -32.0f;
        w.x = m->m[0][2] * -32.0f; w.y = m->m[1][2] * -32.0f; w.z = m->m[2][2] * -32.0f;
        spawnEffectNode(&v, &w, D_21788C, 0, 2, 0);
        playPositionalSound(0x1A9, &o->pos, 0);
    }
}
