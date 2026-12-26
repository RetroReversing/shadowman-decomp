typedef struct { f32 x, y, z; } V8028D;
typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[4]; V8028D pos; u8 pad30[4]; u8 mtx[4]; } O8028D;
typedef struct { u8 pad0[0xC]; V8028D vel; u8 pad18[0xC]; V8028D pos; } G8028D;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[0x57]; u16 unk98; } P8028D;
extern O8028D *gPlayerMotion;
extern G8028D effectAnchor;
extern P8028D *gPlayerActor;
extern u8 D_217BEC[];
extern u8 D_217C4C[];
void func_8023A0DC(f32, f32, f32, V8028D *, void *);
void spawnEffectNode(V8028D *, V8028D *, void *, s32, s32, s32);

void func_8028D27C(void) {
    V8028D p;
    V8028D in;
    V8028D d;
    f32 shift = *(f32 *)0x215418;
    f32 scale;
    f32 z;

    in.x = 0.0f;
    in.y = gPlayerMotion->unk1C - shift;
    in.z = 0.0f;
    z = in.x;
    func_8023A0DC(z, z, 250.0f, &p, gPlayerMotion->mtx);
    p.x += gPlayerMotion->pos.x;
    p.y += gPlayerMotion->pos.y;
    p.z += gPlayerMotion->pos.z;
    scale = *(f32 *)0x21541C;
    d.x = effectAnchor.pos.x - gPlayerMotion->pos.x;
    d.y = effectAnchor.pos.y - (gPlayerMotion->pos.y + shift);
    d.z = effectAnchor.pos.z - gPlayerMotion->pos.z;
    d.x += effectAnchor.vel.x * scale;
    d.y += effectAnchor.vel.y * scale;
    d.z += effectAnchor.vel.z * scale;
    if (gPlayerActor->unk98 == 0) {
        spawnEffectNode(&p, &d, D_217BEC, 0, 1, gPlayerActor->unk40);
    } else {
        spawnEffectNode(&p, &d, D_217C4C, 0, 1, gPlayerActor->unk40);
    }
}

