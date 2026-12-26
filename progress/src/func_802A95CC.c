typedef struct { f32 x, y, z; } Vec_A95CC;
typedef struct {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x1C];
    u8 flags;
    u8 pad51[3];
    Vec_A95CC pos;
} Obj_A95CC;
typedef struct { u8 pad[0x6C]; s32 unk6C; } Sub_A95CC;
typedef struct { u8 pad[8]; Sub_A95CC *sub; } Msg_A95CC;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnEffect(s32, Vec_A95CC *, void *, f32, f32, s32);
void playTableSound(Obj_A95CC *, s32);
void runSweepHandler(Obj_A95CC *, Msg_A95CC *);
void updateSweepHitState(s32, Sub_A95CC *, Obj_A95CC *);
extern u8 effectSourcePoints[];
extern u8 D_8007BD5C;

void func_802A95CC(Obj_A95CC *obj, s32 type, Msg_A95CC *msg) {
    u32 i;
    Vec_A95CC v;

    if (type == 2) {
        runSweepHandler(obj, msg);
        if (D_8007BD5C != 1) {
            obj->unk30 = 0.0f;
        }
    } else {
        if (type == 1) {
            updateSweepHitState(msg->sub->unk6C, msg->sub, obj);
            if (D_8007BD5C != 1) {
                obj->unk30 = obj->unk2C = 0.0f;
            }
        } else {
            if (type == 0) {
                if (D_8007BD5C != 1) {
                    obj->unk30 = obj->unk2C = 0.0f;
                }
            }
        }
    }
    if (D_8007BD5C == 1) {
        f32 t = randomFloatUpTo(3.0f);
        f32 k = 0.25f;
        t += 2.0f;
        spawnEffect(0x40, &obj->pos, effectSourcePoints, t, randomFloatUpTo(k) + k, 1);
    } else {
        f32 range = 75.0f;
        f32 s = 0.15f;
        f32 size = 2.0f;
        f32 base;
        spawnEffect(0x40, &obj->pos, effectSourcePoints, 8.0f, randomFloatUpTo(s) + s, 1);
        base = s;
        for (i = 0; i < 6; i++) {
            v = obj->pos;
            v.x += randomFloatRange(range);
            v.y += randomFloatRange(range);
            v.z += randomFloatRange(range);
            s = randomFloatUpTo(4.0f) + size;
            spawnEffect(0x40, &v, effectSourcePoints, s, randomFloatUpTo(0.45f) + base, 1);
        }
    }
    if (!(obj->flags & 4)) {
        playTableSound(obj, 0x32);
        obj->flags |= 4;
    }
}
