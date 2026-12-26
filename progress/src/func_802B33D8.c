
extern const s16 D_216C3E;
s32 randomInt();
s32 func_802A7CD4(void *);
f32 randomFloatRange(f32);
s32 queuePointEffect(void *, s32, s16);

typedef struct {
    unsigned char pad_0[0x1C];
    s32 field_1C;
    unsigned char pad_20[0x38 - 0x20];
    float field_38;
    unsigned char pad_3C[0x48 - 0x3C];
    signed char field_48;
    unsigned char field_49;
    unsigned char field_4A;
    unsigned char pad_4B[5];
    unsigned char field_50;
    signed char field_51;
    unsigned char pad_52[0x68 - 0x52];
    s32 field_68;
    unsigned char pad_6C[0x8C - 0x6C];
    float field_8C;
    unsigned char pad_90[8];
    float field_98;
} __repair_record_arg0;

void func_802B33D8(void *arg0) {
    unsigned char flags;
    float f_init;
    float f_scale;
    float fv;
    u32 ret;

    func_802A7CD4(arg0);
    ((__repair_record_arg0 *)arg0)->field_49 = 0xB4;
    ((__repair_record_arg0 *)arg0)->field_4A = 0xFF;
    flags = ((__repair_record_arg0 *)arg0)->field_50;
    f_init = *(f32 *)0x216A10;
    ((__repair_record_arg0 *)arg0)->field_48 = 0;
    ((__repair_record_arg0 *)arg0)->field_50 = flags | 1;
    ((__repair_record_arg0 *)arg0)->field_38 = f_init;
    ret = randomInt();
    ((__repair_record_arg0 *)arg0)->field_8C = (f32)((s32)ret % 360);
    f_scale = *(f32 *)0x216A14;
    fv = randomFloatRange(f_scale);
    ((__repair_record_arg0 *)arg0)->field_98 = fv;
    if (fv < 0.0f) {
        fv -= f_scale;
        ((__repair_record_arg0 *)arg0)->field_98 = fv;
    } else {
        fv += f_scale;
        ((__repair_record_arg0 *)arg0)->field_98 = fv;
    }

    ((__repair_record_arg0 *)arg0)->field_68 = 0;
    ((__repair_record_arg0 *)arg0)->field_51 = 0;
    ((__repair_record_arg0 *)arg0)->field_1C = queuePointEffect((u8 *)arg0 + 0x54, 0x7F, D_216C3E);
}

