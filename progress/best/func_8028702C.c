typedef struct { f32 x, y, z; } Vec8028702C;
typedef struct { u8 a, b, c; } Weights8028702C;
typedef struct { u8 unk0; u8 unk1; u8 pad2[2]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x110]; Weights8028702C *weights; } Obj8028702C;
void func_8010D6D8(s32 *, void *, u16 *);
void *func_8010D6F8(void *, s32 *, u16);
s32 func_8010EA2C(void);
u32 func_80113AD0(void);
void func_8023A0DC(f32, f32, f32, void *, void *);
extern char D_8003489C[];
extern char D_800348E0[];
extern char D_80034924[];
extern char D_80034974[];
extern char D_80034A58[];
extern char D_80034A90[];
extern char D_80034AC8[];
extern char D_80034B00[];
extern char D_8007559C[];

void *func_8028702C(Obj8028702C *obj) {
    s32 list[20];
    Vec8028702C v;
    u16 count;
    Weights8028702C *w;
    u8 kind;
    s32 total;
    u32 roll;
    void *ret;

    count = 0;
    if (obj->unk1 == 0) {
        return D_80034A90;
    }
    kind = func_8010EA2C();
    w = obj->weights;
    total = w->a + w->b + w->c;
    roll = (s32)func_80113AD0() % total;
    if (roll < w->a) {
        switch (kind) {
        case 0:
            func_8010D6D8(list, D_8003489C, &count);
            func_8010D6D8(list, D_800348E0, &count);
            func_8010D6D8(list, D_80034924, &count);
            break;
        case 1:
            func_8023A0DC(0.0f, 0.0f, 1.0f, &v, D_8007559C);
            if (v.x * obj->unk4 + v.z * obj->unkC < 0.0f || (s32)func_80113AD0() % 8 == 1) {
                func_8010D6D8(list, D_80034A90, &count);
            } else {
                func_8010D6D8(list, D_80034B00, &count);
            }
            func_8010D6D8(list, D_80034974, &count);
            break;
        }
    } else if (roll < w->a + w->b) {
        switch (kind) {
        case 0:
            func_8010D6D8(list, D_80034A58, &count);
            break;
        case 1:
            func_8010D6D8(list, D_80034974, &count);
            break;
        }
    } else if (roll < w->a + w->b + w->c) {
        func_8010D6D8(list, D_80034AC8, &count);
    }
    ret = func_8010D6F8(obj, list, count);
    if (ret == NULL) {
        ret = D_80034B00;
    }
    return ret;
}
