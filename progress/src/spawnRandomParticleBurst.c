f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *allocParticle(f32 *, f32 *, void *);
extern u32 D_80036D78;

typedef struct { unsigned char pad_0[76]; f32 field_4C; f32 field_50; f32 field_54; f32 field_58; } __repair_record_temp_v0;
typedef struct { s32 w[3]; } vec3w;

/* Spawns 32 particles scattered around arg0's position, each with a random velocity, size and lifetime. */
s32 spawnRandomParticleBurst(void *arg0) {
    f32 sp10[3];
    vec3w sp20;
    f32 speed;
    f32 spread;
    f32 lifetime;
    u32 i;
    __repair_record_temp_v0 *rec;

    speed = *(f32 *)0x215C18;
    spread = *(f32 *)0x215C1C;
    i = 0;
    do {
        sp10[0] = randomFloatRange(speed);
        sp10[1] = randomFloatRange(*(f32 *)0x215C20) + speed;
        sp10[2] = randomFloatRange(speed);
        sp20 = *(vec3w *)arg0;
        ((f32 *)sp20.w)[0] += randomFloatRange(spread);
        ((f32 *)sp20.w)[1] += randomFloatRange(spread);
        ((f32 *)sp20.w)[2] += randomFloatRange(spread);
        rec = allocParticle((f32 *)sp20.w, sp10, &D_80036D78);
        if (rec != NULL) {
            rec->field_4C = randomFloatUpTo(speed) + *(f32 *)0x215C24;
            lifetime = randomFloatUpTo(*(f32 *)0x215C28) + *(f32 *)0x215C2C;
            rec->field_58 = *(f32 *)0x215C30;
            rec->field_54 = lifetime;
            rec->field_50 = lifetime;
        }
        i++;
    } while (i < 0x20U);
    return 0;
}
