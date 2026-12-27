s32 playTableSound();
s32 updateEffectAnchor();

typedef struct { unsigned char pad_0[32]; float field_20; unsigned char pad_24[16]; float field_34; float field_38; unsigned char pad_3C[4]; int field_40; unsigned char pad_44[4]; unsigned char field_48; unsigned char field_49; signed char field_4A; unsigned char pad_4B[5]; unsigned char field_50; unsigned char pad_51[1]; short field_52; } __repair_record_arg0;

/* Starts a timed flash on an effect: updates its anchor, sets mode 7 and a 3-tick timer, sets its colour/intensity constants, plays sound 0xB and sets the flash flags. */ void startEffectFlash(void *effect) {
    f32 fadeRate;
    u8 flags;
    updateEffectAnchor(effect);
    ((__repair_record_arg0*)effect)->field_40 = 7;
    ((__repair_record_arg0*)effect)->field_52 = 3;
    ((__repair_record_arg0*)effect)->field_20 = *(f32 *)0x216394;
    ((__repair_record_arg0*)effect)->field_34 = *(f32 *)0x216398;
    playTableSound(effect, 0xB);
    ((__repair_record_arg0*)effect)->field_48 = 0xFF;
    ((__repair_record_arg0*)effect)->field_49 = 0xC8;
    flags = ((__repair_record_arg0*)effect)->field_50;
    fadeRate = *(f32 *)0x21639C;
    ((__repair_record_arg0*)effect)->field_4A = 0;
    ((__repair_record_arg0*)effect)->field_50 = flags | 1;
    ((__repair_record_arg0*)effect)->field_38 = fadeRate;
}
