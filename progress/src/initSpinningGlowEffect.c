typedef struct { void *lo; void *hi; } Pair2798;
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x18]; Pair2798 *unk20; u8 pad24[4]; } Buf2798;
typedef struct {
    u8 pad_0[0xC];
    Buf2798 *unkC;
    u8 pad_10[0xC];
    s32 pointEffect;
    u8 pad_20[0x18];
    f32 radius;
    u8 pad_3C[0xC];
    u8 unk48, lifetime, alpha;
    u8 pad_4B[5];
    u8 flags;
    u8 pad_51[3];
    u8 pos[0x38];
    f32 angle;
    u8 pad_90[8];
    f32 spinSpeed;
} Obj2798;
s32 randomInt();
void updateEffectAnchor(Obj2798 *);
f32 randomFloatRange(f32);
s32 queuePointEffect(void *, s32, s16);
void *allocZeroed(s32, s32, s32);
void playTableSound(Obj2798 *, s32);
extern const s16 D_216C1A;

/* Sets up a spinning glow effect: a 200-unit radius, a random starting angle, a random spin speed of 2 to 4 units in either direction, a lifetime of 180 frames, and a sound and point effect at its position. Also allocates its trail buffer. */
void initSpinningGlowEffect(Obj2798 *arg0) {
    u8 *cursor;
    Buf2798 *buf;

    updateEffectAnchor(arg0);
    arg0->unk48 = 0;
    arg0->lifetime = 0xB4;
    arg0->alpha = 0xFF;
    arg0->flags |= 1;
    arg0->radius = 200.0f;
    arg0->angle = randomInt() % 360;
    arg0->spinSpeed = randomFloatRange(2.0f);
    if (arg0->spinSpeed < 0.0f) {
        arg0->spinSpeed -= 2.0f;
    } else {
        arg0->spinSpeed += 2.0f;
    }
    cursor = allocZeroed(0x330, 2, 0);
    if (cursor != NULL) {
        buf = (Buf2798 *)cursor;
        arg0->unkC = buf;
        cursor += sizeof(Buf2798);
        buf->unk20 = (Pair2798 *)cursor;
        cursor += sizeof(Pair2798);
        buf->unk20->lo = cursor;
        cursor += 0x180;
        buf->unk20->hi = cursor;
        buf->unk4 = 0;
        buf->unk0 = 0;
    } else {
        arg0->unkC = NULL;
    }

    playTableSound(arg0, 0x29);
    arg0->pointEffect = queuePointEffect(arg0->pos, 0x7F, D_216C1A);
    arg0->flags |= 2;
}
