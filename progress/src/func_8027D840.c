typedef struct { u8 pad0[0x24]; f32 x, y, z; } A;
typedef struct { u8 pad0[0x40]; u8 idx; } B;
typedef struct { u8 pad0[0x30]; f32 off; u8 pad1[0x6C-0x34]; } C;
extern f32 levelTarget[];
extern A *gPlayerMotion;
extern B *gPlayerActor;
extern C gWeaponTable[];
#define D_214758 (*(f32 *)0x214758)
extern u8 D_8006A58B;
void func_80240418(f32 *, f32 *, f32, s32);

u8 func_8027D840(void) {
    f32 sp10[3];
    f32 sp20[3];
    sp10[0] = levelTarget[9];
    sp10[1] = levelTarget[10] + D_214758;
    sp10[2] = levelTarget[11];
    sp20[0] = gPlayerMotion->x;
    sp20[1] = gPlayerMotion->y + gWeaponTable[gPlayerActor->idx].off + D_214758;
    sp20[2] = gPlayerMotion->z;
    func_80240418(sp20, sp10, 40.0f, 3);
    return D_8006A58B;
}
