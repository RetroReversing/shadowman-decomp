typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
extern void updateEffectAnchor(void *);
extern u32 randomInt(void);
extern f32 randomFloatRange(f32);
typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x10];
    s32 m34;
    char pad38[0x8];
    s32 m40;
    char pad44[0xC];
    s8 m50;
    s8 m51;
    s16 m52;
    char pad54[0xC];
    f32 m60;
    char pad64[0x20];
    f32 angle[3];
    f32 spin[3];
} EffectParticle;

/* Resets an effect particle with random starting angles and random spin rates, then sets its type and lifetime. */
void initSpinningEffectParticle(void *arg0) {
    s32 a;
    s32 b;
    s32 c;
    f32 scale;
    f32 x;
    f32 __repair_phase_x;
    f32 k;

    updateEffectAnchor(arg0);
    (((EffectParticle *)arg0)->m34) = 0;
    (((EffectParticle *)arg0)->m20) = *(f32 *)0x21646C;
    k = *(f32 *)0x216470;
    (((EffectParticle *)arg0)->m60) = k;
    (((EffectParticle *)arg0)->m50) = 0;
    (((EffectParticle *)arg0)->m51) = 0;
    a = randomInt();
    (((EffectParticle *)arg0)->angle[0]) = (f32)(a % 360);
    b = randomInt();
    (((EffectParticle *)arg0)->angle[1]) = (f32)(b % 360);
    c = randomInt();
    (((EffectParticle *)arg0)->angle[2]) = (f32)(c % 360);
    scale = *(f32 *)0x216474;
    x = randomFloatRange(scale);
    (((EffectParticle *)arg0)->spin[0]) = x;
    x = randomFloatRange(scale);
    (((EffectParticle *)arg0)->spin[1]) = x;
    __repair_phase_x = randomFloatRange(scale);
    (((EffectParticle *)arg0)->m40) = 0x27;
    (((EffectParticle *)arg0)->spin[2]) = __repair_phase_x;
    (((EffectParticle *)arg0)->m52) = 0x13;
}
