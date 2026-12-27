f32 randomFloatUpTo(f32);
s32 effectGetFrameCount(s32);
void *allocParticle(void *, void *, s32);
extern s32 D_80036C20;

typedef struct {
    u8 pad00[0x4C];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    s32 unk_58;
    f32 unk_5C;
    u8 pad60[0xC];
    s32 splashIndex;
    u8 pad70[2];
    s8 unk_72;
} SparkParticle;

/* Spawns one stepper spark at pos with velocity vel, from the particle pool. Its lifetime is the frame count of splash entry 0x3A. Two fields get a random spread on top of a base value. Returns the particle, or NULL if the pool is empty. */
void *spawnStepperSpark(void *pos, void *vel)
{
    SparkParticle *spark;
    f32 lifeFrames;
    f32 randA;
    f32 baseA;
    f32 rangeB;
    f32 sumA;

    spark = allocParticle(pos, vel, (s32)&D_80036C20);
    if (spark != NULL)
    {
        spark->splashIndex = 0x3A;
        lifeFrames = (f32) effectGetFrameCount(0x3A);
        spark->unk_50 = lifeFrames;
        spark->unk_54 = lifeFrames;
        spark->unk_58 = 0;
        randA = randomFloatUpTo(*(f32 *)0x21620C);
        baseA = *(f32 *)0x216210;
        rangeB = *(f32 *)0x216214;
        sumA = randA + baseA;
        spark->unk_72 = 1;
        spark->unk_4C = sumA;
        spark->unk_5C = (f32)(randomFloatUpTo(rangeB) + (*(f32 *)0x216218));
    }
    return spark;
}
