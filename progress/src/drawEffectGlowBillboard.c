extern s32 gGlowEffectHandle;
extern u8 gGlowSpriteAttrs[];
extern s32 effectGetHandle(s32);
extern void spriteAddBillboard(f32, f32, s32, s32, f32, f32, s32, s32, s32, s32, s32);

/* Adds a glow billboard for an attached effect at the actor's position plus the actor's offset, using the effect's size and frame; skipped if the effect has no handle. */ void drawEffectGlowBillboard(void *effect, void *actor) {
    f32 pos[3];
    s32 handle;
    s32 frame;

    handle = effectGetHandle(*(s32 *)((u8 *)effect + 0x6C));
    gGlowEffectHandle = handle;
    if (handle != 0) {
        pos[0] = *(f32 *)((u8 *)effect + 0x0) + *(f32 *)((u8 *)actor + 0x54);
        pos[1] = *(f32 *)((u8 *)effect + 0x4) + *(f32 *)((u8 *)actor + 0x58);
        pos[2] = *(f32 *)((u8 *)effect + 0x8) + *(f32 *)((u8 *)actor + 0x5C);
        frame = (s32)*(f32 *)((u8 *)effect + 0x58);
        spriteAddBillboard(pos[0], pos[1], *(s32 *)&pos[2], *(s32 *)((u8 *)effect + 0x4C),
                      *(f32 *)((u8 *)effect + 0x4C), *(f32 *)0x216834, gGlowSpriteAttrs[0],
                      gGlowSpriteAttrs[1], gGlowSpriteAttrs[2], gGlowSpriteAttrs[3],
                      handle + frame * 16);
    }
}
