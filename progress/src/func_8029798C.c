typedef struct {
    f32 x, y, z;
    u8 padC[0x18 - 0xC];
    f32 vx, vy, vz;
    u8 pad24[0x34 - 0x24];
    f32 floor;
    u8 pad38[0x4C - 0x38];
    f32 size;
    f32 unk50;
    f32 unk54;
    u8 pad58[4];
    f32 unk5C;
} Obj8029798C;
typedef struct { u8 pad[0x14]; f32 dt; } Time8029798C;
typedef struct { u8 r, g, b; } Rgb8029798C;
extern Time8029798C effectSlots;
extern Rgb8029798C D_80036B28;
extern s32 effectDrawList;
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 effectGetHandle(s32);
void func_80297748(void *, f32);
void func_80297AF4(void *);

void func_8029798C(Obj8029798C *obj) {
    f32 max;
    f32 s;

    obj->x += obj->vx * effectSlots.dt;
    obj->y += obj->vy * effectSlots.dt;
    obj->z += obj->vz * effectSlots.dt;
    obj->size += effectSlots.dt * *(f32 *)0x215924;
    obj->vy += effectSlots.dt * *(f32 *)0x215928;
    max = *(f32 *)0x21592C;
    if (obj->size > max) {
        obj->size = max;
    }
    func_80297748(obj, obj->unk5C);
    if (obj->y > obj->floor) {
        f32 zero = 0.0f;
        obj->unk50 = zero;
        obj->unk54 = zero;
        func_80297AF4(obj);
    }
    effectDrawList = effectGetHandle(0x1B);
    if (effectDrawList != 0) {
        s = *(f32 *)0x215930;
        spriteAddBillboard(obj->x, obj->y, obj->z, s, s, obj->size, D_80036B28.r, D_80036B28.g, D_80036B28.b, 0xFF, effectDrawList);
    }
}
