typedef struct { f32 x, y, z; } V3_802A3AD0;
typedef struct {
    V3_802A3AD0 pos;
    V3_802A3AD0 prev;
    V3_802A3AD0 vel;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x14];
    void *unk44;
    u8 pad48[4];
    f32 unk4C; f32 unk50; f32 unk54; f32 unk58;
    u8 pad5C[0x16];
    u8 unk72;
    s8 unk73;
} Rec802A3AD0;

extern V3_802A3AD0 effectSourcePoints;
extern char D_80036C08[];
extern f32 D_8007DB88[];

Rec802A3AD0 *allocParticle(s32, s32, void *);
void *allocZeroed(s32, s32, s32);
f32 cosRadians(f32);
s32 randomInt(void);
f32 sinRadians(f32);

/* Spawns one smoke puff at origin with a random drift direction and sideways spin. */
Rec802A3AD0 *spawnPuff(s32 origin)
{
    Rec802A3AD0 *puff;
    void *scratch;
    f32 angleScale, speed, zero, sinAngle, angle;

    puff = allocParticle(origin, 0, D_80036C08);
    if (puff != NULL) {
        puff->unk58 = *(f32 *)0x2160F8;
        puff->unk50 = *(f32 *)0x2160FC;
        puff->unk54 = *(f32 *)0x2160FC;
        puff->unk73 = 0;
        zero = 0.0f;
        puff->unk2C = zero;
        puff->unk24 = zero;
        puff->vel = effectSourcePoints;
        scratch = allocZeroed(0x9C, 2, 0);
        puff->unk44 = scratch;
        if (scratch != NULL) {
            *(s32 *)scratch = 0;
            *(s32 *)((u8 *)scratch + 0x98) = 0;
        }
        puff->pos.y -= *(f32 *)0x216100;
        angleScale = *(f32 *)0x216104;
        puff->prev = puff->pos;
        sinAngle = sinRadians(puff->unk28 * angleScale);
        angle = puff->unk28 * angleScale;
        speed = *(f32 *)0x216108;
        puff->vel.x += sinAngle * speed;
        puff->vel.y = zero;
        puff->vel.z -= -cosRadians(angle) * speed;
        puff->pos.x += puff->vel.x;
        puff->pos.y += puff->vel.y;
        puff->pos.z += puff->vel.z;
        puff->unk4C = speed;
        puff->unk72 = randomInt() % 2;
        puff->unk28 = randomInt() % 360;
        if (puff->unk72 == 1) {
            puff->unk28 -= D_8007DB88[1] * *(f32 *)0x21610C;
        } else {
            puff->unk28 += D_8007DB88[1] * *(f32 *)0x216110;
        }
    }
    return puff;
}
