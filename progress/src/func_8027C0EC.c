typedef struct {
    u8 pad[0x24];
    f32 x, y, z;
} Obj8027C0EC;

u32 randomInt(void);
f32 func_802759C4(f32);
void spawnEffectNode(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_2178AC[];
extern Obj8027C0EC *gPlayerMotion;
extern Obj8027C0EC effectTarget;
extern u8 *gPlayerActor;

static inline s32 rand8027C0EC(u16 min, s32 max) {
    s32 r = randomInt();
    return r % (max - min + 1) + min;
}

void func_8027C0EC(void) {
    f32 dir[3];
    f32 pos[3];
    f32 height = *(f32 *)0x214620;
    f32 a;
    f32 b;

    pos[0] = gPlayerMotion->x;
    pos[1] = gPlayerMotion->y + height;
    pos[2] = gPlayerMotion->z;
    a = rand8027C0EC(1, 30);
    b = rand8027C0EC(1, 30);
    a -= *(f32 *)0x214624;
    b -= *(f32 *)0x214624;
    dir[0] = effectTarget.x - gPlayerMotion->x + a;
    dir[1] = effectTarget.y - gPlayerMotion->y - height + b;
    dir[2] = effectTarget.z - gPlayerMotion->z - a;
    dir[1] = func_802759C4(dir[1]);
    spawnEffectNode(pos, dir, D_2178AC, 0, 1, gPlayerActor[0x40]);
}

