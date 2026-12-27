#define SPARK_POS_JITTER (*(f32 *)0x215B8C)
#define SPARK_ANGLE_RANGE (*(f32 *)0x215B90)
#define SPARK_SPEED_JITTER (*(f32 *)0x215B94)
#define SPARK_SPEED_BASE (*(f32 *)0x215B98)
#define SPARK_LIFETIME (*(f32 *)0x215B9C)
#define SPARK_DAMPEN (*(f32 *)0x215BA0)
#define SPARK_UNK58 (*(f32 *)0x215BA4)
#define SPARK_SIZE (*(f32 *)0x215BA8)
#define SPARK_KIND 7

typedef struct {
    f32 x, y, z;
    f32 size;
    u8 pad10[8];
    f32 vx, vy, vz;
    u8 pad24[0x28];
    f32 sizeEnd;
    f32 lifetime;
    f32 remaining;
    f32 unk58;
    f32 dampen;
    u8 pad60[0xC];
    s32 kind;
} SparkParticle;

extern s32 D_80036DA8;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 mtxFromAngles(f32 *, f32 *);
void *allocParticle(void *, s32, s32 *);

/* Spawns one spark at position, jittered and launched along direction with a
 * random spread. Sparks shrink and fade over their lifetime. */
void *emitSparkParticle(void *position, f32 *direction)
{
    f32 angles[3];
    f32 matrix[11];
    f32 range, speed, lifetime, size;
    f32 x, y, z;
    f32 *vel;
    f32 vx;
    SparkParticle *spark;

    spark = allocParticle(position, 0, &D_80036DA8);
    if (spark != 0) {
        range = SPARK_POS_JITTER;
        spark->x = spark->x + randomFloatRange(range);
        spark->y = spark->y + randomFloatRange(range);
        spark->z = spark->z + randomFloatRange(range);
        range = SPARK_ANGLE_RANGE;
        angles[0] = randomFloatRange(range);
        angles[1] = randomFloatRange(range);
        angles[2] = 0;
        mtxFromAngles(angles, matrix);
        x = direction[0];
        y = direction[1];
        z = direction[2];
        spark->vx = x * matrix[0] + y * matrix[1] + z * matrix[2];
        vel = &spark->vx;
        vel[1] = x * matrix[3] + y * matrix[4] + z * matrix[5];
        vel[2] = x * matrix[6] + y * matrix[7] + z * matrix[8];
        speed = randomFloatUpTo(SPARK_SPEED_JITTER) + SPARK_SPEED_BASE;
        vx = spark->vx * speed;
        lifetime = SPARK_LIFETIME;
        spark->kind = SPARK_KIND;
        spark->dampen = SPARK_DAMPEN;
        spark->remaining = lifetime;
        spark->lifetime = lifetime;
        spark->unk58 = SPARK_UNK58;
        size = SPARK_SIZE;
        spark->sizeEnd = size;
        spark->size = size;
        spark->vx = vx;
        spark->vy = spark->vy * speed;
        spark->vz = spark->vz * speed;
    }
    return spark;
}
