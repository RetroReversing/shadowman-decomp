s32 randomInt();
s32 memsetBytes(void *, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 spawnEffect(s32, s32, void *, f32, f32, s32);
s32 spawnSparkParticle(s32, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void func_802B9FBC(s32 arg0) {
    char sp30[16];
    f32 temp_fs0, temp_fs0_2, temp_fs0f;
    memsetBytes(sp30, 0, 0xC);
    if (!(randomInt() & 1)) {
        temp_fs0 = randomFloatUpTo(*(f32 *)0x217F0C) + *(f32 *)0x217F10;
        spawnEffect(0x2D, arg0, sp30, temp_fs0, randomFloatUpTo(*(f32 *)0x217F14) + *(f32 *)0x217F18, 1);
    }
    if (!(randomInt() & 1)) {
        temp_fs0_2 = randomFloatUpTo(*(f32 *)0x217F1C) + *(f32 *)0x217F20;
        temp_fs0f = randomFloatRange(*(f32 *)0x217F20) + *(f32 *)0x217F24;
        spawnSparkParticle(arg0, sp30, 0.95f, temp_fs0_2, temp_fs0f, 0x1C, (f32)(randomInt() % 3), 0, 0, 0, 1);
    }
}
