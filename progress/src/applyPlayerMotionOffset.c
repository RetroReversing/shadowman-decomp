extern void *gPlayerMotion;
void mtxMulPoint(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, void *arg4);

/* Transforms a fixed offset (0, 0, 10) by the player's motion matrix, stores it as the position and adds it to the velocity. */ void applyPlayerMotionOffset(void) {
    f32 offset[3];
    mtxMulPoint(0.0f, 0.0f, 10.0f, offset, (u8 *)gPlayerMotion + 0x34);
    *(f32 *)((u8 *)gPlayerMotion + 0xC) = offset[0];
    *(f32 *)((u8 *)gPlayerMotion + 0x10) = offset[1];
    *(f32 *)((u8 *)gPlayerMotion + 0x14) = offset[2];
    *(f32 *)((u8 *)gPlayerMotion + 0x24) = *(f32 *)((u8 *)gPlayerMotion + 0x24) + offset[0];
    *(f32 *)((u8 *)gPlayerMotion + 0x28) = *(f32 *)((u8 *)gPlayerMotion + 0x28) + offset[1];
    *(f32 *)((u8 *)gPlayerMotion + 0x2C) = *(f32 *)((u8 *)gPlayerMotion + 0x2C) + offset[2];
}
