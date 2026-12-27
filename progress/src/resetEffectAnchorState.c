s32 randomInt();
s32 updateEffectAnchor();
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { unsigned char pad_0[56]; float field_38; unsigned char pad_3C[12]; signed char field_48; unsigned char field_49; unsigned char field_4A; unsigned char pad_4B[5]; unsigned char field_50; signed char field_51; unsigned char pad_52[38]; float field_78; int field_7C; unsigned char pad_80[12]; float field_8C; } __repair_record_arg0;
/* Runs the effect anchor update, then resets the effect's timer (180), alpha (255) and random spin angle, saves its position as the previous position, and sets its active flag. */ /* Runs the effect anchor update, then resets the effect's life (180), alpha, scale and spin, saves its position as the previous position, and sets its active flag. */ void resetEffectAnchorState(void *arg0) {
    unsigned char flags;
    float f;
    updateEffectAnchor();
    (((__repair_record_arg0*)arg0)->field_49) = 0xB4;
    (((__repair_record_arg0*)arg0)->field_4A) = 0xFF;
    flags = ((__repair_record_arg0*)arg0)->field_50;
    f = *(f32 *)0x216AF8;
    (((__repair_record_arg0*)arg0)->field_48) = 0;
    (((__repair_record_arg0*)arg0)->field_51) = 0;
    ((__repair_record_arg0*)arg0)->field_50 = flags | 1;
    (((__repair_record_arg0*)arg0)->field_38) = f;
    (((__repair_record_arg0*)arg0)->field_8C) = (f32)(randomInt() % 360);
    (*(__repair_words3 *)((char *)(arg0) + 0x60)) = *(__repair_words3 *)((s8 *)arg0 + 0x54);
    (((__repair_record_arg0*)arg0)->field_78) = *(f32 *)0x216AFC;
    (((__repair_record_arg0*)arg0)->field_7C) = 0;
}
