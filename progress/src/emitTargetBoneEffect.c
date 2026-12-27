s32 emitBoneEffect(s32 *, void *);
extern s32 gTargetEmitter;
extern void *gPlayerMotion;
extern u8 levelTarget[];

typedef struct { s32 a, b, c; } Words3;

/* When the player and the level target share the byte at 0x71, emits the target emitter's bone effect at the target's position, raised by a fixed offset. */ void emitTargetBoneEffect(void)
{
    struct { s32 f10; f32 f14; s32 f18; } fr;
    u8 *player;
    u8 *target;

    player = (u8 *)gPlayerMotion;
    target = levelTarget;
    if (*((s8 *)(player + 0x71)) == *((s8 *)(target + 0x71))) {
        *(Words3 *)&fr = *(Words3 *)(target + 0x24);
        fr.f14 += *(f32 *)0x214CF8;
        emitBoneEffect(&gTargetEmitter, (void *)&fr);
    }
}
