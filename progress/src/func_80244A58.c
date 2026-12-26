typedef struct B80244A58 {
    u8 unk_00[0x24];
    f32 pos[3];
    u8 unk_30[4];
    u8 unk_34[0x46];
    s16 unk_7A;
} B80244A58;
typedef struct A80244A58 {
    u8 unk_00[8];
    u32 unk_08;
    B80244A58 *unk_0C;
    u8 unk_10[8];
    s32 unk_18;
    u8 unk_1C[0x1C];
    s32 unk_38;
} A80244A58;
extern s32 gFragDecaySteps;
s32 func_80245684(A80244A58 *);
void func_80245614(A80244A58 *);
void func_8023A0DC(f32, f32, f32, f32 *, void *);

s32 func_80244A58(A80244A58 *a) {
    B80244A58 *b;
    f32 vec[3];

    b = a->unk_0C;
    switch (a->unk_08) {
    case 1:
        if (b->unk_7A == 0) {
            if (func_80245684(a)) {
                a->unk_38 = 0;
                a->unk_08 = 2;
            }
        } else {
            a->unk_08 = 0;
        }
        break;
    case 0:
        break;
    case 2:
        a->unk_38 += gFragDecaySteps * 3;
        if (a->unk_18 < a->unk_38) {
            b->unk_7A = 1;
            a->unk_08 = 3;
        }
        func_8023A0DC(0.0f, gFragDecaySteps * 3, 0.0f, vec, b->unk_34);
        b->pos[0] += vec[0];
        b->pos[1] += vec[1];
        b->pos[2] += vec[2];
        break;
    case 3:
        func_80245614(a);
        break;
    case 4:
        break;
    }
    return 1;
}
