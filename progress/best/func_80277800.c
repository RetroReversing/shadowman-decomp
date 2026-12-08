typedef struct { f32 x, y, z; } Vec3_77800;
typedef struct {
    u8 pad0[0xC];
    s32 unkC, unk10, unk14, unk18;
    s32 pad1C;
    s32 unk20;
    Vec3_77800 pos;
    u8 pad30[0x38];
    s32 unk68;
    u8 pad6C[5];
    s8 unk71;
} Obj_77800;
typedef struct {
    s32 pad0[2];
    s16 unk8;
    u8 padA[0x2A];
} Ent_77800;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    s16 unk1C;
} Info_77800;
void func_80109D88(void);
void func_80237AA8(s32, void *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802D0B28(s32, s32, s32);
extern Ent_77800 D_209890[];
extern s32 D_8002D2B4;
extern s32 D_800305F8;
extern s32 D_800312C0;
extern s32 D_8005276C;
extern Obj_77800 *D_8005E9EC;
extern Info_77800 *D_8005E9F0;
extern s32 D_8005EA14;
extern s32 D_8006973C;
extern s32 D_800698A0;
extern s32 D_80074BB0;
extern Vec3_77800 D_80074F70;
extern Vec3_77800 D_800752D8;
extern s32 D_80075518;
extern Obj_77800 D_80075568;

void func_80277800(s32 arg0) {
    Obj_77800 *p;
    Obj_77800 *src;
    s32 temp;
    s32 __repair_temp_1;

    func_80109D88();
    D_8005276C = 1;
    func_802D0B28(D_8005EA14, arg0, 1);

    p = &D_80075568;
    src = D_8005E9EC;
    p->unk71 = arg0;
    D_8002D2B4 = arg0;
    D_80074F70.x = D_800752D8.x = p->pos.x = D_8005E9EC->pos.x;
    D_80074F70.y = D_800752D8.y = p->pos.y = D_8005E9EC->pos.y;
    temp = D_209890[D_80074BB0].unk8;
    D_80074F70.z = D_800752D8.z = p->pos.z = D_8005E9EC->pos.z;
    D_800305F8 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk68 = 0;

    if (temp == 1) {
        func_8023DF7C(p, &D_80075518, 0, 0xA, 0, 2);
    }

    D_800312C0 = 0x64;
    __repair_temp_1 = D_8005E9F0->unk10;
    if (__repair_temp_1 != 0) {
        D_800698A0 = __repair_temp_1;
        D_8006973C = D_8005E9F0->unk1C;
        func_80237AA8(__repair_temp_1, D_8005E9F0);
    }
}
