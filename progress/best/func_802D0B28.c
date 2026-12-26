typedef struct {
    u8 pad0[0xC];
    u8 unkC[6];
    u16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0xC];
    u16 unk38;
    u16 unk3A;
    u8 pad3C[2];
    u8 unk3E;
} Model802D0B28;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    Model802D0B28 *unk14;
    u8 pad18[4];
    s16 unk1C;
} Skin802D0B28;
typedef struct {
    u8 pad0[0x1C];
    s8 unk1C;
    u8 pad1D[3];
    Model802D0B28 *a;
    Skin802D0B28 *b;
} Entry802D0B28;
typedef struct {
    u8 pad0[0x64];
    Model802D0B28 *unk64;
    u8 pad68[4];
    Skin802D0B28 *unk6C;
} Object802D0B28;

void func_8022265C(void);
void func_80231380(Model802D0B28 *, u8 *);
void func_802315A0(Model802D0B28 *, Model802D0B28 *);
void func_802339EC(void);
Object802D0B28 *func_80233CD8(s32, s32);
void func_802D0614(s32, s32, Model802D0B28 *, Skin802D0B28 *);
s32 func_802D0868(void);
void func_802D1834(void);
extern s32 D_800458D0[];
extern u16 D_800458E2;
extern s32 D_8005E9C8;
extern s32 D_8005E9DC;
extern Object802D0B28 *D_8005E9EC;
extern Skin802D0B28 *D_8005E9F0;
extern s32 D_8005E9F8;
extern s32 D_8005EA08;
extern s32 D_8005EA0C;
extern Model802D0B28 *D_80061A10;
extern Entry802D0B28 *D_8007BEF0;
extern s32 D_8007BEF8[], D_8007BF00[], D_8007BF08[], D_8007BF10[], D_8007BF18[], D_8007BF28[], D_8007BF30[];

s32 func_802D0B28(s32 arg0, s32 arg1, u8 arg2)
{
    Object802D0B28 *old = D_8005E9EC;
    s32 idx;
    s32 state;

    switch (arg2) {
    case 2:
        if (D_8007BEF0[arg1].a != NULL) {
            state = D_8007BEF0[arg1].a->unk3E;
            if (state < 3) {
                if (state != 0) {
                    return func_802D0B28(arg0, arg1, 0);
                }
            }
        }
        D_8005E9EC = func_80233CD8(arg0, arg1);
        if (D_8005E9EC == NULL) {
            D_8005E9EC = old;
            return 0;
        }
        D_80061A10 = NULL;
        D_8005EA0C = arg1;
        D_8005E9C8 = 0;
        D_8005EA08 = 0;
        D_8005E9F8 = 0;
        D_8005E9DC = 0;
        D_8005E9F0 = D_8005E9EC->unk6C;
        return 1;
    case 0:
        if (D_8007BEF0[arg1].a != NULL) {
            if (D_8007BEF0[arg1].a->unk3E == 0) {
                return 0;
            }
            if (D_8007BEF0[arg1].a->unk3E != 3) {
                D_8005E9EC = func_80233CD8(arg0, arg1);
                if (D_8005E9EC == NULL) {
                    D_8005E9EC = old;
                    return 0;
                }
                D_8005EA0C = arg1;
                D_8005E9F0 = D_8005E9EC->unk6C;
                D_80061A10 = D_8005E9EC->unk64;
                D_800458D0[0] = D_8007BEF0[arg1].unk1C;
                D_8005E9F0->unk14 = D_80061A10;
                D_80061A10->unk18 = D_8007BEF8[D_800458D0[0]];
                D_80061A10->unk14 = D_8007BF00[D_800458D0[0]];
                D_80061A10->unk1C = D_8007BF08[D_800458D0[0]];
                D_80061A10->unk20 = D_8007BF10[D_800458D0[0]];
                D_80061A10->unk24 = D_8007BF28[D_800458D0[0]];
                D_80061A10->unk28 = D_8007BF30[D_800458D0[0]];
                D_8005E9F0->unk10 = D_8007BF18[D_800458D0[0]];
                D_8005E9F0->unk1C = D_800458E2;
                D_80061A10->unk3E = 2;
                D_8005E9C8 = D_80061A10->unk24;
                D_8005EA08 = D_80061A10->unk38;
                D_8005E9F8 = D_80061A10->unk28;
                D_8005E9DC = D_80061A10->unk3A;
                if (D_80061A10->unk12 == 0) {
                    func_80231380(D_80061A10, D_80061A10->unkC);
                    func_802315A0(D_80061A10, D_80061A10);
                    func_802339EC();
                }
                return 1;
            }
        }
        return 0;
    case 1:
        if (D_8007BEF0[arg1].a == NULL) {
            return 0;
        }
switch (D_8007BEF0[arg1].a->unk3E) { case 1: case 2: return func_802D0B28(arg0, arg1, 0);
 case 3: while (D_8007BEF0[arg1].a->unk3E == 3) { func_8022265C(); }
 return func_802D0B28(arg0, arg1, 0);
 }
        func_802D1834();
        D_8005E9EC = func_80233CD8(arg0, arg1);
        if (D_8005E9EC == NULL) {
            D_8005E9EC = old;
            return 0;
        }
        D_8005EA0C = arg1;
        D_8005E9F0 = D_8005E9EC->unk6C;
        D_80061A10 = D_8005E9EC->unk64;
        D_8005E9F0->unk14 = D_80061A10;
        idx = func_802D0868();
        D_80061A10->unk18 = D_8007BEF8[idx];
        D_80061A10->unk14 = D_8007BF00[idx];
        D_80061A10->unk1C = D_8007BF08[idx];
        D_80061A10->unk20 = D_8007BF10[idx];
        D_80061A10->unk24 = D_8007BF28[idx];
        D_80061A10->unk28 = D_8007BF30[idx];
        D_8005E9F0->unk10 = D_8007BF18[idx];
        D_8005E9F0->unk1C = D_800458E2;
        D_8005E9C8 = D_80061A10->unk24;
        D_8005EA08 = D_80061A10->unk38;
        D_8005E9F8 = D_80061A10->unk28;
        D_8005E9DC = D_80061A10->unk3A;
        func_802D0614(arg1, idx, D_80061A10, D_8005E9F0);
        D_80061A10->unk3E = 2;
        if (D_80061A10->unk12 == 0) {
            func_80231380(D_80061A10, D_80061A10->unkC);
            func_802315A0(D_80061A10, D_80061A10);
            func_802339EC();
        }
        return 1;
    }
    return 0;
}
