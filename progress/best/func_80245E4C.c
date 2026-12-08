#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80104DE0();
s32 func_8011BA20();
s16 func_8023648C();
void *func_802457D0();
s32 func_80245898();
s32 func_80245D04();
s32 func_80245DE0();
s32 func_80246168();
s32 func_8024659C();
s32 func_802749F8();
extern s32 D_8002D484;
extern s32 D_8002D4CC[];
extern s32 D_80074BB0;

typedef struct {
    s32 f10;
    u8 pad14[0x2C];
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4c;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5c;
} Scratch;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    void *fc;
    void *f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2c;
    s32 f30;
    s32 f34;
    u8 pad38[0x18];
} Record;

typedef struct {
    u8 pad0[8];
    void *field_8;
    u8 padC[4];
    s32 field_10;
    s16 field_14;
} Arg0;

extern Record D_8006A9D8[];

void func_80245E4C(Arg0 *arg0) {
    Scratch sp;
    Record *rec_1;
    Record *rec_2;
    void **rec_c;
    s32 i;
    s32 result;
    s32 count;
    s32 temp;
    s32 temp_v0_3;
    void *temp_a0;
    void *temp_p;

    arg0->field_8 = 0;
    result = func_8024659C(arg0->field_10, arg0->field_14);
    if (result != 0) {
        i = D_8002D484;
        count = D_8002D484 + func_8023648C(result);
        D_8002D484 = count;
        if (i < count) {
            temp = i * 0x50;
            rec_1 = (Record *)((s8 *)D_8006A9D8 + temp);
            rec_c = (void **)((s8 *)D_8006A9D8 + temp + 0xC);
            do {
                func_80246168(&sp, result);
                func_8011BA20((s8 *)rec_1, 0, 0x50);
                rec_1->f8 = 0;
                temp_v0_3 = func_80245898(&sp, rec_c);
                temp_a0 = rec_1->fc;
                rec_1->f0 = temp_v0_3;
                rec_1->f4 = sp.f10;
                if (temp_a0 != NULL) {
                    if (temp_v0_3 == 2) {
                        func_802749F8((*(s32 *)((s8 *)temp_a0 + 0x6C)));
                    }
                }
                rec_1->f10 = func_802457D0(&sp);
                rec_1->f14 = D_8002D4CC[sp.f40];
                rec_1->f18 = sp.f44;
                rec_1->f1c = sp.f48;
                rec_1->f20 = sp.f4c;
                rec_1->f24 = sp.f50;
                rec_1->f28 = sp.f54;
                rec_1->f2c = sp.f58;
                rec_1->f30 = sp.f5c;
                rec_1->f34 = sp.f5c;
                if (sp.f40 == 0x10) {
                    temp_a0 = rec_1->fc;
                    if (temp_a0 != NULL) {
                        if ((*(s16 *)((s8 *)(*(void **)((s8 *)temp_a0 + 0x88)) + 0x14)) == 0x206) {
                            if (rec_1->f30 != 0x1E) {
do {
                                rec_1->f30 = 0x1E;
                                rec_1->f34 = 0x1E;
} while (0);
}
                        }
                    }
                }
                if ((D_80074BB0 == 0) && (rec_1->fc == NULL)) {
                    temp_p = rec_1->f10;
                    if (temp_p != NULL) {
                        (*(s32 *)((s8 *)temp_p + 4)) = 0x7F;
                    }
                }
                temp_a0 = rec_1->f10;
                if (temp_a0 != NULL) {
                    switch (rec_1->f0) {
                    case 4:
                        (*(void **)((s8 *)rec_1->fc + 0x18)) = temp_a0;
                        rec_1->fc = NULL;
                        break;
                    case 5:
                        (*(void **)((s8 *)rec_1->fc + 0x14)) = temp_a0;
                        rec_1->fc = NULL;
                        break;
                    default:
                        if (rec_1->fc != NULL) {
                            func_80245DE0(rec_1);
                            if (rec_1->f14 == D_8002D4CC[13]) {
                                (*(s32 *)((s8 *)rec_1->f10 + 0)) |= 0x40;
                                rec_1->f4 |= 2;
                            }
                        }
                        break;
                    }
                }
                rec_1++;
                i++;
                rec_c = (void **)((s8 *)rec_c + 0x50);
            } while (i < D_8002D484);
        }
        func_80104DE0(result);
        i = 0;
        if (D_8002D484 > 0) {
            rec_2 = D_8006A9D8;
            do {
                if (rec_2[i].f14 == D_8002D4CC[12]) {
                    func_80245D04((void *)((s8 *)rec_2[i].f10 + 0x10));
                    if (rec_2[i].fc == 0) {
                        (*(s32 *)((s8 *)(rec_2[i].f10) + 4)) = 0x7F;
                    }
                    (*(s32 *)((s8 *)(rec_2[i].f10) + 0)) |= 0x10;
                }
                i++;
            } while (i < D_8002D484);
        }
        arg0->field_8 = D_8006A9D8;
    }
}
