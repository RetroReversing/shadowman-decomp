typedef struct { f32 x, y, z; } V3;
void mtxMulPoint(f32, f32, f32, V3 *, void *);
s32 spawnEffectNode();
extern s32 D_217C2C;
extern char *gPlayerMotion;
extern char levelTarget[];
extern char *gPlayerActor;
/* Spawns the target aim effect from a point 250 units ahead of the player, aimed at the level target with a fixed effect def. */ void spawnTargetAimEffect(void)
{
    V3 spawnPos;
    V3 off;
    V3 delta;
    f32 heightOffset = *(f32 *)0x215420;
    f32 z;
    char *target;

    off.x = 0.0f;
    off.y = *(f32 *)(gPlayerMotion + 0x1C) - heightOffset;
    off.z = 0.0f;
    z = off.x;
    mtxMulPoint(z, z, 250.0f, &spawnPos, gPlayerMotion + 0x34);
    spawnPos.x += *(f32 *)(gPlayerMotion + 0x24);
    spawnPos.y += *(f32 *)(gPlayerMotion + 0x28);
    spawnPos.z += *(f32 *)(gPlayerMotion + 0x2C);
    target = levelTarget;
    delta.x = *(f32 *)(target + 0x24) - *(f32 *)(gPlayerMotion + 0x24);
    delta.y = *(f32 *)(target + 0x28) - (*(f32 *)(gPlayerMotion + 0x28) - heightOffset);
    delta.z = *(f32 *)(target + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C);
    spawnEffectNode(&spawnPos, &delta, &D_217C2C, 0, 1, *(u8 *)(gPlayerActor + 0x40));
}
