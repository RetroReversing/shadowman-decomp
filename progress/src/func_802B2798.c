typedef struct { void *lo; void *hi; } Pair2798;
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x18]; Pair2798 *unk20; u8 pad24[4]; } Buf2798;
typedef struct {
    u8 pad_0[0xC];
    Buf2798 *unkC;
    u8 pad_10[0xC];
    s32 field_1C;
    u8 pad_20[0x18];
    f32 field_38;
    u8 pad_3C[0xC];
    u8 field_48, field_49, field_4A;
    u8 pad_4B[5];
    u8 field_50;
    u8 pad_51[3];
    u8 field_54[0x38];
    f32 field_8C;
    u8 pad_90[8];
    f32 field_98;
} Obj2798;
s32 randomInt();
void func_802A7CD4(Obj2798 *);
f32 randomFloatRange(f32);
s32 queuePointEffect(void *, s32, s16);
void *allocZeroed(s32, s32, s32);
void playTableSound(Obj2798 *, s32);
extern const s16 D_216C1A;

void func_802B2798(Obj2798 *arg0) {
    u8 *cur;
    Buf2798 *g;

    func_802A7CD4(arg0);
    arg0->field_48 = 0;
    arg0->field_49 = 0xB4;
    arg0->field_4A = 0xFF;
    arg0->field_50 |= 1;
    arg0->field_38 = 200.0f;
    arg0->field_8C = randomInt() % 360;
    arg0->field_98 = randomFloatRange(2.0f);
    if (arg0->field_98 < 0.0f) {
        arg0->field_98 -= 2.0f;
    } else {
        arg0->field_98 += 2.0f;
    }
    cur = allocZeroed(0x330, 2, 0);
    if (cur != NULL) {
        g = (Buf2798 *)cur;
        arg0->unkC = g;
        cur += sizeof(Buf2798);
        g->unk20 = (Pair2798 *)cur;
        cur += sizeof(Pair2798);
        g->unk20->lo = cur;
        cur += 0x180;
        g->unk20->hi = cur;
        g->unk4 = 0;
        g->unk0 = 0;
    } else {
        arg0->unkC = NULL;
    }

    playTableSound(arg0, 0x29);
    arg0->field_1C = queuePointEffect(arg0->field_54, 0x7F, D_216C1A);
    arg0->field_50 |= 2;
}
