extern char D_8003669C[];
extern char levelTarget[];
u32 randomInt(void);
void fireMuzzleAtTarget(char *, void *);
typedef struct { f32 x, y, z; } Vec3;

/* Fires the muzzle effect at a random point within a 61-unit square around the level target's offset. */ void fireMuzzleAtRandomSpot(void) {
    Vec3 aimPos;
    s32 spread = 61;
    f32 x;
    f32 z;
    f32 halfSpread;
    char *target = levelTarget;
    s32 randomZ;

    aimPos = *(Vec3 *)(target + 0x24);
    x = (f32)((s32)randomInt() % spread);
    randomZ = (s32)randomInt() % spread;
    halfSpread = *(f32 *)0x2157D0;
    x -= halfSpread;
    aimPos.x += x;
    z = (f32)randomZ;
    z -= halfSpread;
    aimPos.y += *(f32 *)0x2157D4;
    aimPos.z += z;
    fireMuzzleAtTarget(D_8003669C, &aimPos);
}

