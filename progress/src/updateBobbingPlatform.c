extern void playPositionalSound(s32, void *, s32);
extern f32 sinRadians(f32);
typedef struct { s32 a; f32 b; } S8002DC50_A454;
extern S8002DC50_A454 D_8002DC50;
extern s32 musicTime;
typedef struct { s32 init; f32 x; f32 y; f32 z; s32 dir; } State8024A454;
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; u8 pos[0x48]; State8024A454 *state; u8 pad70[0xA]; s16 phase; } Obj8024A454;
/* Bobs a platform up and down around its start height on a 450-tick sine cycle, and plays a sound when its direction changes. */ void updateBobbingPlatform(u8 *entry) {
    Obj8024A454 *platform = *(Obj8024A454 **)(entry + 8);
    State8024A454 *bobState = platform->state;
    s32 bobPeriod = 450;
    f32 y;
    if (bobState->init == 0) {
        bobState->x = platform->x;
        bobState->y = platform->y;
        bobState->z = platform->z;
        bobState->init = 1;
    }
    if (platform->phase == 0) {
        y = bobState->y + sinRadians((f32)((s32)musicTime % bobPeriod) / (f32)bobPeriod * *(f32 *)0x202E10) * D_8002DC50.b;
    } else {
        y = bobState->y + sinRadians((f32)((musicTime + platform->phase) % bobPeriod) / (f32)bobPeriod * *(f32 *)0x202E14) * (f32)platform->phase;
    }
    if (platform->y < y) {
        if (bobState->dir == -1) playPositionalSound(0x18E, platform->pos, 0);
        bobState->dir = 1;
    } else {
        if (bobState->dir == 1) playPositionalSound(0x18E, platform->pos, 0);
        bobState->dir = -1;
    }
    platform->y = y;
}
