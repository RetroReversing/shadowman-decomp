extern void func_8011BA20(void *, s32, s32);
extern f32 func_8022EBE8(f32);
extern f32 func_8022EC3C(f32);
extern void func_8023E724(void *, s32, void *, void *);
extern void func_80299D50(s32, void *, void *, f32, f32, s32);
extern void func_802BA2B0(s32, s32, s32);
typedef struct { s32 pad; f32 step; } G9B99;
extern G9B99 D_8007DB88;
typedef struct { f32 x, y, z; } V9B99;
typedef struct { f32 time; f32 total; } T9B99;
typedef struct { u8 pad0[0x3E]; s16 count; } M9B99;
typedef struct { s32 a; s32 pad4; s32 b; s32 padC; u32 kind; u8 pad14[2]; u8 type; u8 pad17[0xD]; T9B99 *timer; } A9B99;
typedef struct { u8 pad0[0x10C]; M9B99 *model; } B9B99;
void func_802B9940(A9B99 *arg0, B9B99 *arg1)
{
    V9B99 pos;
    f32 mtx[4];
    V9B99 vel;

    if (arg0->type == 1) {
        T9B99 *t;
        M9B99 *m;

        func_8011BA20(&pos, 0, 0xC);
        func_8011BA20(&vel, 0, 0xC);
        t = arg0->timer;
        m = arg1->model;
        if (t->time > 0.0f) {
            if (m != NULL) {
                s32 n;
                s32 i;

                n = (s32)((f32)m->count - (t->time * (f32)m->count) / t->total);
                if (n < 0) {
                    n = 0;
                }
                if (m->count < n) {
                    n = m->count;
                }
                i = 0;
                if (n > 0) {
                    f32 spread = *(f32 *)0x217E9C;
                    f32 base1 = *(f32 *)0x217EA0;
                    f32 base2 = *(f32 *)0x217EA4;

                    do {
                        vel.x = func_8022EBE8(spread);
                        vel.y = func_8022EC3C(spread);
                        vel.z = func_8022EBE8(spread);
                        func_8023E724(m, i, &pos, mtx);
                        if (arg0->kind == 1) {
                            func_80299D50(0x4B, mtx, &vel, func_8022EC3C(*(f32 *)0x217EA8) + base1,
                                          func_8022EC3C(*(f32 *)0x217EAC) + base2, 1);
                        } else if (arg0->kind != 0) {
                            if (arg0->kind < 4) {
                                func_80299D50(3, mtx, &vel, func_8022EC3C(*(f32 *)0x217EB0) + base1,
                                              func_8022EC3C(*(f32 *)0x217EB4) + base2, 1);
                            }
                        }
                        i++;
                    } while (i < n);
                }
            }
            t->time -= D_8007DB88.step;
        }
    } else {
        func_802BA2B0(4, arg0->a, arg0->b);
    }
}
