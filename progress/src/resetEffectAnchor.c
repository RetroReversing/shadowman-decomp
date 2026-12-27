/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playTableSound(void *, s32);             /* extern */
s32 updateEffectAnchor();                            /* extern */

typedef struct { unsigned char pad_0[32]; float field_20; unsigned char pad_24[16]; int field_34; unsigned char pad_38[25]; signed char field_51; } __repair_record_arg0;
/* Resets an effect anchor: refreshes it, clears its counter and flag, sets its 64.0 value, and plays table sound 7. */ void resetEffectAnchor(void *anchor) {
    updateEffectAnchor(anchor);
    ((__repair_record_arg0*)anchor)->field_34 = 0;
    ((__repair_record_arg0*)anchor)->field_20 = (f32) *(f32 *)0x216674;
    ((__repair_record_arg0*)anchor)->field_51 = 0;
    playTableSound(anchor, 7);
}
