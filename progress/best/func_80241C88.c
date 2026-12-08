typedef struct { f32 x, y, z; } V241;
typedef struct {
    V241 a;
    V241 b;
    f32 r;
    V241 dir;
    V241 aMin;
    V241 aMax;
    V241 bMin;
    V241 bMax;
    f32 f58;
    u8 p5C[0xC];
    V241 end;
    f32 f74;
    s32 f78;
    s32 p7C;
    V241 prev;
    u8 p8C[0xC];
    s32 f98;
} C241;
typedef struct { u8 p0[0x58]; f32 f58; } A241;
extern s32 D_8006A5B0;

void func_80241C88(A241 *arg0, s32 arg1, C241 *c) {
    c->prev.x = c->b.x;
    c->prev.y = c->b.y;
    c->prev.z = c->b.z;
    c->aMin.x = c->a.x - c->r;
    c->aMin.y = c->a.y - c->r;
    c->aMin.z = c->a.z - c->r;
    c->bMin.x = c->b.x - c->r;
    c->bMin.y = c->b.y - c->r;
    c->bMin.z = c->b.z - c->r;
    c->aMax.x = c->a.x + c->r;
    c->aMax.y = c->a.y + c->r;
    c->aMax.z = c->a.z + c->r;
    c->bMax.x = c->b.x + c->r;
    c->bMax.y = c->b.y + c->r;
    c->bMax.z = c->b.z + c->r;
    c->end.x = c->a.x + c->dir.x * *(f32 *)0x2027A8;
    c->end.y = c->a.y + c->dir.y * *(f32 *)0x2027A8;
    c->end.z = c->a.z + c->dir.z * *(f32 *)0x2027A8;
    c->f74 = c->f58 * *(f32 *)0x2027A8;
    D_8006A5B0 = 0;
    c->f98 = 0;
    c->f58 = arg0->f58;
    c->f78 = 0;
}
