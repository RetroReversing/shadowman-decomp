extern char D_80036664[];
extern char levelTarget[];
u32 randomInt(void);
void fireMuzzleAtTarget(char *, void *);
typedef struct { f32 x, y, z; } Vec3;

/* Fires at a random point over the level target's position: spread by up to 30 units in x and z, and raised 65 units. */ void fireSpreadAtTarget(void) {
    Vec3 v;
    s32 spreadRange = 61;
    f32 x;
    f32 z;
    f32 center;
    char *base = levelTarget;
    s32 zRandom;

    v = *(Vec3 *)(base + 0x24);
    x = (f32)((s32)randomInt() % spreadRange);
    zRandom = (s32)randomInt() % spreadRange;
    center = *(f32 *)0x2157C8;
    x -= center;
    v.x += x;
    z = (f32)zRandom;
    z -= center;
    v.y += *(f32 *)0x2157CC;
    v.z += z;
    fireMuzzleAtTarget(D_80036664, &v);
}

