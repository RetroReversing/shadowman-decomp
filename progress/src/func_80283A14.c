typedef struct { s32 x; f32 y; s32 z; } Vec;
typedef struct { u8 pad[0x1c]; f32 distance; u8 gap[4]; Vec pos; u8 gap30[0x41]; s8 id; } Actor;
extern Actor *volatile gPlayerMotion;
extern Actor effectTarget;
extern u8 *D_8007B1A0;
extern s32 D_80033784, D_800337BC;
extern f32 func_80236880(void *, void *);
extern s32 func_8010E590(s32 *, Vec *);
void func_80283A14(void)
{
    Vec pos;
    s32 *selected;
    if (gPlayerMotion->id == effectTarget.id) {
        pos = effectTarget.pos;
        pos.y += *(f32 *)0x214CE8;
        gPlayerMotion->distance = func_80236880(&gPlayerMotion->pos, &effectTarget.pos) + *(f32 *)0x214CEC;
        if (*(u8 *)(D_8007B1A0 + 0x142) == 0)
            func_8010E590(&D_80033784, &pos);
        else
            func_8010E590(&D_800337BC, &pos);
    }
}
