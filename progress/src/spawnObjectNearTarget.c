void *spawnObjectFromDef(f32 *, void *, s32, s32, s32, s32 *);
extern s32 nearTargetSpawnDef;
extern f32 levelTarget[];
typedef struct { f32 x, y, z; } V3_CEBA4;

/* When the task's object is type 0x24 and within 400 units of the level target, spawns a child object at a local offset from it. */
void spawnObjectNearTarget(void *task)
{
    V3_CEBA4 spawnPos;
    V3_CEBA4 localOffset;
    u8 *obj;
    f32 *matrix;
    f32 *outFloats;
    f32 dx, dy, dz;
    if (*(s16 *)((u8 *)task + 0x14) == 0x24) {
        obj = *(u8 **)((u8 *)task + 8);
        dx = *(f32 *)(obj + 0x24) - levelTarget[9];
        dy = *(f32 *)(obj + 0x28) - levelTarget[10];
        dz = *(f32 *)(obj + 0x2C) - levelTarget[11];
        if (dx * dx + dy * dy + dz * dz < *(f32 *)0x218848) {
            matrix = (f32 *)(obj + 0x34);
            localOffset.x = 0.0f;
            localOffset.y = *(f32 *)0x21884C;
            localOffset.z = *(f32 *)0x218850;
            spawnPos.x = matrix[1] * localOffset.y + matrix[2] * localOffset.z;
            outFloats = &spawnPos.x;
            outFloats[1] = matrix[4] * localOffset.y + matrix[5] * localOffset.z;
            outFloats[2] = matrix[7] * localOffset.y + matrix[8] * localOffset.z;
            spawnPos.x += *(f32 *)obj;
            spawnPos.y += *(f32 *)(obj + 4);
            spawnPos.z += *(f32 *)(obj + 8);
            *(void **)((u8 *)spawnObjectFromDef(&spawnPos.x, obj + 0x18, 5, 0, 0, &nearTargetSpawnDef) + 0xC) = (u8 *)&nearTargetSpawnDef - 0xDC;
        }
    }
}
