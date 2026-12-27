#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 randomInt();
void mtxMulPoint(f32, f32, f32, void *, void *);
s32 buildObjectPoseMatrixAlt(void *, s32 *, void *);
extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Scatters the player: picks a random heading and a random offset within the actor's scatter range, stores the new position, and resets the motion and state timers. */
void scatterPlayerRandomly(void) {
    union {
        unsigned char bytes[64];
        struct { s32 value; } view_sp18;
        struct { unsigned char pad[48]; f32 value; } view_sp48;
        struct { unsigned char pad[52]; f32 value; } view_sp4C;
        struct { unsigned char pad[56]; f32 value; } view_sp50;
    } m2c_initial_frame;
    s32 temp_v0;

    M2C_FIELD(gPlayerMotion, s32 *, 0x18) = 0;
    temp_v0 = randomInt();
    M2C_FIELD(gPlayerMotion, s32 *, 0x20) = 0;
    M2C_FIELD(gPlayerMotion, f32 *, 0x1C) = (f32) (temp_v0 % 360);
    buildObjectPoseMatrixAlt(gPlayerMotion + 0x18, &m2c_initial_frame.view_sp18.value, gPlayerMotion + 0x24);
    mtxMulPoint(0, 0, (f32) (randomInt() % (s16) M2C_FIELD(gPlayerActor, s16 *, 0x9C)), &m2c_initial_frame.view_sp48.value, &m2c_initial_frame.view_sp18.value);
    M2C_FIELD(gPlayerActor, f32 *, 0xC8) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 0xB0) + m2c_initial_frame.view_sp48.value);
    M2C_FIELD(gPlayerActor, f32 *, 0xCC) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 0xB4) + m2c_initial_frame.view_sp4C.value);
    M2C_FIELD(gPlayerActor, f32 *, 0xD0) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 0xB8) + m2c_initial_frame.view_sp50.value);
    M2C_FIELD(gPlayerActor, s16 *, 0x90) = 2;
    M2C_FIELD(gPlayerActor, u16 *, 0xA0) = 0x4BU;
    M2C_FIELD(gPlayerActor, u16 *, 0xA0) = (u16) (M2C_FIELD(gPlayerActor, u16 *, 0xA0) + (randomInt() & 0xF));
}
