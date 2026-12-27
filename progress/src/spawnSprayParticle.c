typedef union { s32 i; f32 f; } __bits_u;
void *allocParticle(s32, s32, void *);
f32 randomFloatRange(f32);
typedef struct { f32 posX; f32 posY; f32 posZ; unsigned char pad_C[64]; f32 unk4C; f32 unk50; f32 unk54; f32 unk58; f32 scale; unsigned char pad_60[12]; s32 state; unsigned char pad_70[2]; s8 kind; } __rec_t;
extern u8 D_80036DA0[];

/* Allocates a spray particle from the pool and sets its start values: a random offset of up to the
 * spray radius on each axis, the spray speed and scale, and the particle kind. Returns NULL when
 * the pool is full. */
void *spawnSprayParticle(s32 arg0, s32 arg1, s32 speedBits, s8 kind) {
    __bits_u b;
    f32 radius;
    f32 speed;
    f32 fv2;
    __rec_t *p;

    b.i = speedBits;
    fv2 = b.f;
    p = allocParticle(arg0, arg1, D_80036DA0);
    if (p != NULL) {
        speed = *(f32 *)0x215B70;
        p->state = 7;
        p->unk54 = speed;
        p->unk50 = speed;
        p->unk58 = *(f32 *)0x215B74;
        p->unk4C = *(f32 *)0x215B7C;
        radius = *(f32 *)0x215B78;
        p->posX = p->posX + randomFloatRange(radius);
        p->posY = p->posY + randomFloatRange(radius);
        p->posZ = p->posZ + randomFloatRange(radius);
        p->scale = fv2;
        p->kind = kind;
    }
    return p;
}
