typedef struct { f32 x, y, z; } Vec802981B4;
typedef struct {
    Vec802981B4 pos;
    f32 unk_0C;
    u8 pad_10[8];
    Vec802981B4 vel;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
} Obj802981B4;
typedef struct { u8 pad_00[0x14]; f32 unk_14; } Globals802981B4;
extern Globals802981B4 pendingLevel;
extern u8 D_80036D80[];
extern f32 effectParticleIds;
extern Vec802981B4 effectSourcePoints;
s32 randomInt(void);
f32 randomFloatUpTo(f32);
Obj802981B4 *func_80296BC0(Obj802981B4 *, s32, void *);

void func_802981B4(Obj802981B4 *obj) {
    Obj802981B4 *spawn;
    f32 range;

    obj->pos.x += obj->vel.x * pendingLevel.unk_14;
    obj->pos.y += obj->vel.y * pendingLevel.unk_14;
    obj->pos.z += obj->vel.z * pendingLevel.unk_14;
    obj->vel.y -= pendingLevel.unk_14 * *(f32 *)0x215980;
    obj->unk_24 += obj->unk_30;
    obj->unk_30 *= *(f32 *)0x215984;
    if (obj->pos.y < effectParticleIds) {
        spawn = func_80296BC0(obj, 0, D_80036D80);
        if (spawn != NULL) {
            spawn->unk_54 = spawn->unk_50 = randomInt() % 40 + 70;
            spawn->unk_0C = randomFloatUpTo(*(f32 *)0x215988) + *(f32 *)0x21598C;
            *(Vec802981B4 *)&spawn->unk_24 = effectSourcePoints;
            range = *(f32 *)0x215990;
            spawn->unk_4C = randomFloatUpTo(range) + range;
        }
        obj->unk_54 = obj->unk_50 = 0.0f;
    }
}
