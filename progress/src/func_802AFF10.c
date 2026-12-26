typedef struct { f32 x, y, z; } VecS;
typedef struct { u8 pad00[0x1C]; void *sound; u8 pad20[0x18]; f32 speed; u8 pad3C[0xC]; u8 r, g, b, a; u8 pad4C[4]; u8 flags; u8 pad51[3]; VecS pos; } ObjS;
extern const s16 D_216C2C;
void func_802A7CD4(void *);
void *queuePointEffect(VecS *, s32, s16);
void func_802AFF10(ObjS *obj) {
    func_802A7CD4(obj);
    obj->flags |= 1;
    obj->speed = 400.0f;
    obj->r = 0xFF;
    obj->g = 0xC8;
    obj->b = 0;
    obj->sound = queuePointEffect(&obj->pos, 0x7F, D_216C2C);
}
