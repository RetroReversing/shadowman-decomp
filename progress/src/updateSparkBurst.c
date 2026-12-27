typedef struct { f32 x, y, z; } V34CC;
typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad34[0x1D];
    s8 unk51;
    u8 pad52[2];
    V34CC unk54;
    u8 pad60[8];
    f32 unk68;
    V34CC unk6C;
    u8 pad78[0x14];
    f32 unk8C;
    u8 pad90[8];
    f32 unk98;
} O34CC;
typedef struct { f32 unk0[5]; f32 unk14; } G34CC;
s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void spawnSparkParticle(V34CC *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void releaseProjectileIfDone(void *);
void updateCollisionOwner(void *);
extern u8 splashVelocity[];
extern G34CC pendingLevel;
extern G34CC D_8007DB88;

/* Per-frame update of a spark burst: counts down its timer, emits a ring of sparks while active, advances its fade, and releases it when the timer runs out. */ void updateSparkBurst(O34CC *burst) {
    V34CC drift;
    V34CC sparkPos;
    u32 i;
    s32 a;
    s32 b;
    f32 x;
    f32 y;
    f32 k;

    burst->unk30 -= D_8007DB88.unk0[1];
    if (burst->unk30 <= 0.0f) {
        burst->unk30 = 0.0f;
    }
    if (burst->unk51 == 0) {
        updateCollisionOwner(burst);
        drift = burst->unk6C;
        drift.x *= *(f32 *)0x216A18;
        drift.y *= *(f32 *)0x216A18;
        drift.z *= *(f32 *)0x216A18;
        sparkPos.x = burst->unk54.x - burst->unk6C.x;
        sparkPos.y = burst->unk54.y - burst->unk6C.y;
        sparkPos.z = burst->unk54.z - burst->unk6C.z;
        k = *(f32 *)0x216A1C;
        for (i = 0; i < 8; i++) {
            switch (randomInt() % 3) {
            default:
                a = 0xDC;
                b = 0xBE;
                break;
            case 0:
                a = 0xA0;
                b = 0x14;
                break;
            case 1:
                a = 0xBE;
                b = 0x32;
                break;
            }
            x = randomFloatUpTo(k) + k;
            y = randomFloatRange(*(f32 *)0x216A20) + *(f32 *)0x216A24;
            spawnSparkParticle(&sparkPos, splashVelocity, 0.95f, x, y, 0x1C, (f32)(randomInt() % 3), a, b, 0xFF, 1);
            sparkPos.x += drift.x;
            sparkPos.y += drift.y;
            sparkPos.z += drift.z;
        }
    }
    burst->unk8C += burst->unk98 * pendingLevel.unk14;
    burst->unk68 += 2.0f * pendingLevel.unk14;
    if (burst->unk30 <= 0.0f) {
        releaseProjectileIfDone(burst);
    }
}
