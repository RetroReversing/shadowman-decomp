extern char D_8003669C[];
extern char effectTarget[];
u32 randomInt(void);
void fireMuzzleAtTarget(char *, void *);
typedef struct { f32 x, y, z; } Vec3;

void func_8029202C(void) {
    Vec3 v;
    s32 range = 61;
    f32 x;
    f32 z;
    f32 center;
    char *base = effectTarget;
    s32 zRemainder;

    v = *(Vec3 *)(base + 0x24);
    x = (f32)((s32)randomInt() % range);
    zRemainder = (s32)randomInt() % range;
    center = *(f32 *)0x2157D0;
    x -= center;
    v.x += x;
    z = (f32)zRemainder;
    z -= center;
    v.y += *(f32 *)0x2157D4;
    v.z += z;
    fireMuzzleAtTarget(D_8003669C, &v);
}

