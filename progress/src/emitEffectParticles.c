s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void transformPointByMatrix(void *, s32, void *, void *);
s32 spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
s32 spawnSparkle(f32 *, f32 *, s32, f32, s32);
extern char effectSourcePoints[];
extern f32 D_8007DB88[];

/* Emits one round of sparkles and effect pieces from an effect emitter, then lets its cooldown (+0x54) run down. */
void emitEffectParticles(void *emitter)
{
    f32 velocity[3];
    f32 origin[3];
    f32 base;
    f32 zero;
    f32 speed;
    f32 life;
    s32 effectId;
    s32 roll;

    base = *(f32 *)0x215FC8;
    transformPointByMatrix(*(s32 *)((char *)emitter + 0x44), *(s32 *)((char *)emitter + 0x6C), effectSourcePoints, emitter);
    origin[0] = *(f32 *)((char *)emitter + 0) + randomFloatRange(base);
    origin[1] = *(f32 *)((char *)emitter + 4) + randomFloatRange(base);
    origin[2] = *(f32 *)((char *)emitter + 8) + randomFloatRange(base);
    zero = 0.0f;
    velocity[2] = zero;
    velocity[0] = zero;
    velocity[1] = randomFloatUpTo(*(f32 *)0x215FCC) + *(f32 *)0x215FD0;
    if ((randomInt() % 10) >= 5) {
        spawnSparkle(origin, velocity, 0x3F666666, base, 2);
    } else {
        if (*(f32 *)((char *)emitter + 0xC) == 0.0f) {
            speed = randomFloatUpTo(*(f32 *)0x215FD4);
            base = *(f32 *)0x215FD8;
            speed += base;
            life = randomFloatUpTo(*(f32 *)0x215FDC);
            effectId = 0xF;
        } else {
            speed = randomFloatUpTo(*(f32 *)0x215FE0);
            base = *(f32 *)0x215FE4;
            speed += base;
            life = randomFloatUpTo(*(f32 *)0x215FE8);
            effectId = 0x2C;
        }
        spawnEffect(effectId, origin, velocity, speed, life + base, 1);
    }
    roll = randomInt();
    if ((roll % 10) >= 9) {
        if (*(f32 *)((char *)emitter + 0xC) == 0.0f) {
            speed = randomFloatUpTo(*(f32 *)0x215FEC) + *(f32 *)0x215FF0;
            life = randomFloatUpTo(*(f32 *)0x215FF4);
            effectId = 3;
          spawnEffect(effectId, origin, velocity, speed, life + *(f32 *)0x216004, 1);
        } else {
            speed = randomFloatUpTo(*(f32 *)0x215FF8) + *(f32 *)0x215FFC;
            life = randomFloatUpTo(*(f32 *)0x216000);
            effectId = 0x2B;
          spawnEffect(effectId, origin, velocity, speed, life + *(f32 *)0x216004, 1);
        }
    }
    {
        f32 cooldown = *(f32 *)((char *)emitter + 0x54) - D_8007DB88[1];
        *(f32 *)((char *)emitter + 0x54) = cooldown;
        if (cooldown <= 0.0f) {
            *(f32 *)((char *)emitter + 0x54) = 0.0f;
        }
    }
}
