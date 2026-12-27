typedef struct { s32 w[3]; } Words3;
typedef struct {
    u8 pad0[0xC];
    f32 field_C;
    s32 field_10;
    u8 pad14[4];
    Words3 field_18;
    u8 pad24[0x2C];
    f32 field_50;
    f32 field_54;
    u8 pad58[4];
    f32 field_5C;
    u8 pad60[0x13];
    s8 field_73;
} Record;

f32 randomFloatUpTo(f32);
Record *allocParticle(s32, void *, void *);
extern char D_80036CE8[];

/* Spawns a particle of the given kind at pos, seeding its scale, size and growth rate. */ void *spawnScaledParticle(s32 kind, Words3 *pos, f32 startScale, f32 baseSize) {
    Record *particle = allocParticle(kind, 0, D_80036CE8);
    if (particle != NULL) {
        f32 scale, initial, limit, result;
        particle->field_18 = *pos;
        particle->field_5C = startScale;
        particle->field_50 = *(f32 *)0x215EC0;
        scale = randomFloatUpTo(*(f32 *)0x215EC4);
        initial = particle->field_5C;
        limit = *(f32 *)0x215EC8;
        result = (limit - initial) * (scale + limit);
        particle->field_73 = 0;
        particle->field_C = baseSize;
        particle->field_10 = 0;
        particle->field_54 = result;
    }
    return particle;
}
