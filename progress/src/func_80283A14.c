typedef struct { s32 x; f32 y; s32 z; } Vec;
typedef struct { u8 pad[0x1c]; f32 distance; u8 gap[4]; Vec pos; u8 gap30[0x41]; s8 id; } Actor;
extern Actor *volatile gPlayerMotion;
extern Actor levelTarget;
extern u8 *gPlayerWeaponState;
extern s32 D_80033784, D_800337BC;
extern f32 func_80236880(void *, void *);
extern s32 emitBoneEffect(s32 *, Vec *);
void func_80283A14(void)
{
    Vec pos;
    s32 *selected;
    if (gPlayerMotion->id == levelTarget.id) {
        pos = levelTarget.pos;
        pos.y += *(f32 *)0x214CE8;
        gPlayerMotion->distance = func_80236880(&gPlayerMotion->pos, &levelTarget.pos) + *(f32 *)0x214CEC;
        if (*(u8 *)(gPlayerWeaponState + 0x142) == 0)
            emitBoneEffect(&D_80033784, &pos);
        else
            emitBoneEffect(&D_800337BC, &pos);
    }
}
