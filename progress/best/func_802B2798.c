typedef struct Gfx2798 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x18];
    struct Sub2798 *unk20;
    u8 pad24[4];
    void *unk28;
} Gfx2798;
struct Sub2798 {
    s32 unk0;
    void *unk4;
};

typedef struct {
    u8 pad_0[0xC];
    Gfx2798 *unkC;
    u8 pad_10[0xC];
    s32 field_1C;
    u8 pad_20[0x38 - 0x20];
    f32 field_38;
    u8 pad_3C[0x48 - 0x3C];
    s8 field_48;
    u8 field_49;
    u8 field_4A;
    u8 pad_4B[5];
    u8 field_50;
    u8 pad_51[0x8C - 0x51];
    f32 field_8C;
    u8 pad_90[8];
    f32 field_98;
} Obj2798;

s32 func_80113AD0();
void func_802A7CD4();
f32 func_8022EBE8(f32);
s32 func_80109918(void *, s32, s16);
Gfx2798 *func_80103878(s32, s32, s32);
void func_802A6508(void *, s32);

void func_802B2798(Obj2798 *arg0) {
    u8 flags;
    f32 f_init;
    f32 f_scale;
    f32 fv;
    s32 ret;
    Gfx2798 *g;
    u8 *p;

    func_802A7CD4(arg0);
    arg0->field_49 = 0xB4;
    arg0->field_4A = 0xFF;
    flags = arg0->field_50;
    f_init = *(f32 *)0x2169E8;
    arg0->field_48 = 0;
    arg0->field_50 = flags | 1;
    arg0->field_38 = f_init;
    ret = func_80113AD0();
    arg0->field_8C = (f32)(ret % 360);
    f_scale = *(f32 *)0x2169EC;
    fv = func_8022EBE8(f_scale);
    arg0->field_98 = fv;
    if (fv < 0.0f) {
        fv -= f_scale;
        arg0->field_98 = fv;
    } else {
        fv += f_scale;
        arg0->field_98 = fv;
    }
    g = func_80103878(0x330, 2, 0);
    if (g == NULL) {
        arg0->unkC = NULL;
    } else {
        void *a;
        void *b;
        void *c;
        do { arg0->unkC = g; } while (0);
        a = (u8 *)g + 0x28;
        *(void **)((u8 *)g + 0x20) = a;
        b = (u8 *)a + 8;
        *(void **)((u8 *)g + 0x28) = b;
        c = *(void **)((u8 *)g + 0x20);
        *(void **)((u8 *)c + 4) = (u8 *)c + 0x180;
        g->unk4 = 0;
        g->unk0 = 0;
    }
    func_802A6508(arg0, 0x29);
    arg0->field_1C = func_80109918((u8 *)arg0 + 0x54, 0x7F, *(s16 *)0x216C1A);
    arg0->field_50 |= 2;
}
