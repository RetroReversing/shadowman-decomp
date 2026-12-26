typedef struct { f32 x, y, z; } Vec9130;
typedef struct {
    u8 pad00[0x1C];
    void *sound;
    u8 pad20[0x34];
    Vec9130 pos;
    Vec9130 vel;
} Obj9130;
extern s16 D_216C26;
void func_802A7CD4(void *);
void *queuePointEffect(Vec9130 *, s32, s16);

void func_802A9130(Obj9130 *obj) {
    func_802A7CD4(obj);
    obj->vel.x = 0.0f;
    obj->sound = queuePointEffect(&obj->pos, 0x7F, D_216C26);
}
