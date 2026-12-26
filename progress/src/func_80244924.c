typedef struct { u8 pad0[0x24]; f32 x, y, z; u8 pad30[4]; u8 rot[0x46]; s16 flag; } B_44924;
typedef struct { u8 pad0[8]; s32 state; B_44924 *b; u8 pad10[8]; s32 lim; u8 pad1C[0x1C]; s32 acc; } A_44924;
extern s32 gFragDecaySteps;
extern s32 func_80245684(A_44924 *);
extern void func_80245614(A_44924 *);
extern void playPositionalSound(s32, void *, s32);
extern void func_8023A0DC(f32, f32, f32, f32 *, void *);
s32 func_80244924(A_44924 *a) {
    B_44924 *b = a->b;
    switch (a->state) {
    case 1:
        if (b->flag == 0) {
            if (func_80245684(a)) {
                playPositionalSound(0x170, &b->x, 0);
                a->acc = 0;
                a->state = 2;
            }
        } else {
            a->state = 0;
        }
        break;
    case 0:
        break;
    case 2: {
        f32 out[3];
        a->acc += gFragDecaySteps * 3;
        if (a->lim < a->acc) {
            b->flag = 1;
            a->state = 3;
        }
        func_8023A0DC(0.0f, 0.0f, gFragDecaySteps * 3, out, b->rot);
        b->x += out[0];
        b->y += out[1];
        b->z += out[2];
        break;
    }
    case 3:
        func_80245614(a);
        break;
    case 4:
        break;
    }
    return 1;
}
