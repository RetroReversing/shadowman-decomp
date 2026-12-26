typedef struct { u8 pad[0x3E]; s16 count; } S5A30;
extern S5A30 effectMatrices;
extern char effectSourcePoints[];
s32 randomInt(void);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(void *, s32, void *, void *);
s32 spawnEffect(s32, void *, void *, f32, f32, s32);
s32 spawnSparkle(void *, void *, f32, f32, s32);
static inline s32 Count5A30(S5A30 *p) { return p->count; }

/* For each vertex of the effect model, with some chance spawns a sparkle or a puff at the vertex, and occasionally a second, larger puff. */
void emitModelVertexSparks(void) {
    s32 pos[4];
    f32 vel[3];
    s32 i;
    f32 zero;

    i = 0;
    if (Count5A30(&effectMatrices) > 0) {
        do {
            s32 roll = randomInt();
            if ((roll % 10) >= 5) {
                transformPointByMatrix(&effectMatrices, i, effectSourcePoints, pos);
                zero = 0.0f;
                vel[2] = zero;
                vel[0] = zero;
                vel[1] = randomFloatUpTo(2.0f) + 0.5f;
                if ((randomInt() % 10) >= 5) {
                    spawnSparkle(pos, vel, 0.9f, 15.0f, 2);
                } else {
                    spawnEffect(0x2C, pos, vel, randomFloatUpTo(4.0f) + 0.2f, randomFloatUpTo(0.6f) + 0.2f, 1);
                }
                if ((randomInt() % 10) >= 9) {
                    spawnEffect(0x2B, pos, vel, randomFloatUpTo(8.0f) + 1.4f, randomFloatUpTo(0.4f) + 0.1f, 1);
                }
            }
            i++;
        } while (i < Count5A30(&effectMatrices));
    }
}
