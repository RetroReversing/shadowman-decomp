typedef struct { u8 pad[0x3E]; s16 count; } S5A30;
extern S5A30 effectMatrices;
extern char effectSourcePoints[];
s32 randomInt(void);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(void *, s32, void *, void *);
s32 spawnEffect(s32, void *, void *, f32, f32, s32);
s32 spawnSparkle(void *, void *, f32, f32, s32);
static inline s32 Count5A30(S5A30 *p) { return p->count; }

void func_802A5A30(void) {
    s32 sp18[4];
    f32 sp28[3];
    s32 i;
    f32 zero;

    i = 0;
    if (Count5A30(&effectMatrices) > 0) {
        do {
            s32 r = randomInt();
            if ((r % 10) >= 5) {
                transformPointByMatrix(&effectMatrices, i, effectSourcePoints, sp18);
                zero = 0.0f;
                sp28[2] = zero;
                sp28[0] = zero;
                sp28[1] = randomFloatUpTo(2.0f) + 0.5f;
                if ((randomInt() % 10) >= 5) {
                    spawnSparkle(sp18, sp28, 0.9f, 15.0f, 2);
                } else {
                    spawnEffect(0x2C, sp18, sp28, randomFloatUpTo(4.0f) + 0.2f, randomFloatUpTo(0.6f) + 0.2f, 1);
                }
                if ((randomInt() % 10) >= 9) {
                    spawnEffect(0x2B, sp18, sp28, randomFloatUpTo(8.0f) + 1.4f, randomFloatUpTo(0.4f) + 0.1f, 1);
                }
            }
            i++;
        } while (i < Count5A30(&effectMatrices));
    }
}
