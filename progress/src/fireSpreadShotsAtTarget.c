typedef struct { f32 x; f32 y; f32 z; } Vec3;
extern struct { u8 pad[0x24]; Vec3 v; } levelTarget;
extern char D_800355D0[];
extern char D_80035608[];
s32 randomInt(void);
void fireMuzzleAtTarget(void *a, void *b);

/* Fires two muzzle shots at the level target, each offset by a random amount within the spread range around the target position. */
void fireSpreadShotsAtTarget(void) {
    Vec3 aimPos;
    f32 offsetX;
    f32 offsetZ;
    f32 spreadCenter;
    f32 aimHeight;
    s32 spreadRange;
    f32 offsetZTmp;
    f32 baseY;

    spreadRange = 61;

    aimPos = levelTarget.v;

    offsetX = (f32)((s32)randomInt() % spreadRange);
    offsetZ = (f32)((s32)randomInt() % spreadRange);
    spreadCenter = *(f32 *)0x21527C;
    baseY = aimPos.y;
    offsetX -= spreadCenter;
    aimHeight = *(f32 *)0x215280;
    offsetZTmp = offsetZ - spreadCenter;
    aimPos.x += offsetX;
    aimPos.y = baseY + aimHeight;
    aimPos.z += offsetZTmp;
    fireMuzzleAtTarget(D_800355D0, &aimPos);

    aimPos = levelTarget.v;
    offsetX = (f32)((s32)randomInt() % spreadRange);
    offsetZ = (f32)((s32)randomInt() % spreadRange);
    offsetX -= spreadCenter;
    aimPos.x += offsetX;
    aimPos.y += aimHeight;
    offsetZ -= spreadCenter;
    aimPos.z += offsetZ;
    fireMuzzleAtTarget(D_80035608, &aimPos);
}
