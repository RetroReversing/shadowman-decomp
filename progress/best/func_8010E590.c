typedef struct { f32 x, y, z; } V8010E590;
typedef struct {
    V8010E590 pos;
    V8010E590 dir;
    s32 bone;
    f32 angle;
    s32 type;
    f32 len;
    s32 fx;
    f32 a;
    f32 b;
    f32 c;
} A8010E590;
typedef struct { u8 pad[0x40]; u8 *mtx; } M8010E590;
typedef struct { u8 pad[0x40]; u8 unk40; u8 pad41[0xCB]; M8010E590 *model; } G8010E590;
f64 func_8011B910(f64);
void func_80234B70(A8010E590 *, V8010E590 *);
void func_8023E724(M8010E590 *, s32, A8010E590 *, V8010E590 *);
void func_802A1A98(V8010E590 *, V8010E590 *, V8010E590 *, s32, f32, f32, u32);
void func_802A5EC4(V8010E590 *, V8010E590 *, void *, s32, s32, s32);
extern u8 D_2177EC[][0x20];
extern G8010E590 *D_8007AFF8;

static inline void rot(V8010E590 *out, V8010E590 *in, f32 (*m)[3]) {
    f32 ix = in->x;
    f32 iy = in->y;
    f32 iz = in->z;
    out->y = ix * m[1][0] + iy * m[1][1] + iz * m[1][2];
    out->z = ix * m[2][0] + iy * m[2][1] + iz * m[2][2];
    out->x = ix * m[0][0] + iy * m[0][1] + iz * m[0][2];
}

void func_8010E590(A8010E590 *arg0, V8010E590 *arg1)
{
    V8010E590 pos;
    V8010E590 axis;
    V8010E590 vel;
    V8010E590 d;
    V8010E590 *dir;
    f32 temp;
    f32 temp2;

    func_8023E724(D_8007AFF8->model, arg0->bone, arg0, &pos);
    rot(&axis, &arg0->dir, (f32 (*)[3])(D_8007AFF8->model->mtx + (arg0->bone << 6)));
    d.x = arg1->x - pos.x;
    d.y = arg1->y - pos.y;
    d.z = arg1->z - pos.z;
    func_80234B70(arg0, &d);
    if ((f32)func_8011B910(arg0->angle * *(f32 *)0x1020D0) <= __builtin_fabs(d.x * axis.x + d.y * axis.y + d.z * axis.z)) {
        dir = &d;
      func_802A5EC4(&pos, dir, D_2177EC[arg0->type], 0, 1, D_8007AFF8->unk40);
    } else {
        dir = &axis;
      do { do { do { func_802A5EC4(&pos, dir, D_2177EC[arg0->type], 0, 1, D_8007AFF8->unk40); } while (0); } while (0); } while (0);
    }
    vel.x = 0.0f;
    vel.y = arg0->len;
    vel.z = 0.0f;
    if (arg0->fx != -1) {
        do { do { do { func_802A1A98(&pos, &axis, &vel, arg0->fx, arg0->a, arg0->b,
                      !(*(f32 *)0x1020D4 <= arg0->c) ? (s32)arg0->c : (s32)(arg0->c - *(f32 *)0x1020D4) | 0x80000000); } while (0); } while (0); } while (0);
    }
}
