/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *allocZeroed(s32, s32, s32);     /* extern */
s32 playTableSound(void *, s32);             /* extern */
s32 updateEffectAnchor();                            /* extern */

typedef struct { unsigned char pad_0[12]; void * field_C; unsigned char pad_10[16]; float field_20; unsigned char pad_24[16]; int field_34; unsigned char pad_38[25]; signed char field_51; } __repair_record_arg0;
/* Updates the effect's anchor, clears its state, allocates its 0x9C-byte scratch buffer and plays the start sound. */ void initAnchoredEffect(void *effect) {
    register void *scratch;

    updateEffectAnchor();
    ((__repair_record_arg0*)effect)->field_34 = 0;
    ((__repair_record_arg0*)effect)->field_20 = (f32) *(f32 *)0x216748;
    ((__repair_record_arg0*)effect)->field_51 = 0;
    scratch = allocZeroed(0x9C, 2, 0);
    ((__repair_record_arg0*)effect)->field_C = scratch;
    if (scratch != (unsigned)NULL) {
        (*(s32 *)((char *)(scratch) + 0)) = 0;
        (*(s32 *)((char *)(scratch) + 0x98)) = 0;
        playTableSound(effect, 0x20);
    }
}
