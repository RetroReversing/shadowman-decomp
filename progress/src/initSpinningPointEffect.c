extern const s16 D_216C3E;
s32 randomInt();
s32 updateEffectAnchor(void *);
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

/* Resets an effect record: sets its start scale and timers, gives it a random start angle and a spin speed of at least the base range, then queues its point effect. */
void initSpinningPointEffect(void *effect) {
    unsigned char flags;
    float initialScale;
    float spinRange;
    float spin;
    u32 randomValue;

    updateEffectAnchor(effect);
    ((__repair_record_arg0 *)effect)->field_49 = 0xB4;
    ((__repair_record_arg0 *)effect)->field_4A = 0xFF;
    flags = ((__repair_record_arg0 *)effect)->field_50;
    initialScale = *(f32 *)0x216A10;
    ((__repair_record_arg0 *)effect)->field_48 = 0;
    ((__repair_record_arg0 *)effect)->field_50 = flags | 1;
    ((__repair_record_arg0 *)effect)->field_38 = initialScale;
    randomValue = randomInt();
    ((__repair_record_arg0 *)effect)->field_8C = (f32)((s32)randomValue % 360);
    spinRange = *(f32 *)0x216A14;
    spin = randomFloatRange(spinRange);
    ((__repair_record_arg0 *)effect)->field_98 = spin;
    if (spin < 0.0f) {
        spin -= spinRange;
        ((__repair_record_arg0 *)effect)->field_98 = spin;
    } else {
        spin += spinRange;
        ((__repair_record_arg0 *)effect)->field_98 = spin;
    }

    ((__repair_record_arg0 *)effect)->field_68 = 0;
    ((__repair_record_arg0 *)effect)->field_51 = 0;
    ((__repair_record_arg0 *)effect)->field_1C = queuePointEffect((u8 *)effect + 0x54, 0x7F, D_216C3E);
}
