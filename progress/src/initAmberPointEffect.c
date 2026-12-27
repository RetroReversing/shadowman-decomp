typedef struct { f32 x, y, z; } VecS;
typedef struct { u8 pad00[0x1C]; void *sound; u8 pad20[0x18]; f32 speed; u8 pad3C[0xC]; u8 r, g, b, a; u8 pad4C[4]; u8 flags; u8 pad51[3]; VecS pos; } ObjS;
extern const s16 D_216C2C;
void updateEffectAnchor(void *);
void *queuePointEffect(VecS *, s32, s16);
/* Sets up an effect object as a fast amber point effect (speed 400, colour FF C8 00) and starts its point effect at its position. */ void initAmberPointEffect(ObjS *effectObj) {
    updateEffectAnchor(effectObj);
    effectObj->flags |= 1;
    effectObj->speed = 400.0f;
    effectObj->r = 0xFF;
    effectObj->g = 0xC8;
    effectObj->b = 0;
    effectObj->sound = queuePointEffect(&effectObj->pos, 0x7F, D_216C2C);
}
