extern char gTimedEffectTemplate[];
void *spawnEffectNode(s32, s32, void *, s32, s32, s32);

void spawnTimedEffect(s32 owner, s32 effectId, f32 speed, s32 flags, u16 life, s32 kind)
{
    void *node;
    node = spawnEffectNode(owner, effectId, gTimedEffectTemplate, 0, 3, 0);
    if (node != NULL) {
        *(f32 *)((char *)node + 0x24) = speed;
        *(s32 *)((char *)node + 0x3C) = flags;
        *(s8 *)((char *)node + 0x50) = (s8)kind;
        *(f32 *)((char *)node + 0x2C) = (f32)(life & 0xFFFF);
        *(f32 *)((char *)node + 0x30) = (f32)(life & 0xFFFF);
    }
}
