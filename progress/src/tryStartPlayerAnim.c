typedef struct { u8 pad0[0x2E]; s16 loop; u8 pad30[8]; } AnimDef;
typedef struct { u8 pad0[4]; s16 anim; u8 pad6[0x1C - 6]; u16 flags; u8 pad1E[0x12]; AnimDef *defs; } AnimState;
typedef struct { u8 pad0[0x108]; s32 unk108; AnimState *anim; } Obj8007AFF8;
typedef struct { u16 unk0; u16 unk2; } AnimEntry;
typedef struct { u8 pad0[0x66]; u8 unk66; u8 unk67; u8 pad68[8]; AnimEntry *entries; } Actor10BD70;
u8 startPlayerAnimIfAllowed(Actor10BD70 *, s32);
s32 releaseSoundEntry();
s32 queueEffectRequest(s32, AnimState *, s32, s32, s32, s32);
extern s32 gPlayerMotion;
extern Obj8007AFF8 *gPlayerActor;

/* Starts the player's requested animation when the walker asks for one: returns 1 if a new motion was queued, 0 otherwise. */
s32 tryStartPlayerAnim(Actor10BD70 *walker, s32 animIndex) {
    s32 curAnim;
    s32 nextAnim;
    Obj8007AFF8 *obj;
    AnimState *playerAnim;

    if (walker->entries == NULL) {
        return 0;
    }
    if (walker->unk67 != 0) {
        walker->unk67 = 0;
        return startPlayerAnimIfAllowed(walker, animIndex);
    }
    playerAnim = gPlayerActor->anim;
    curAnim = playerAnim->anim;
    nextAnim = walker->entries[curAnim].unk2;
    if (playerAnim->defs[curAnim].loop == 1) {
        if (curAnim != animIndex) {
    if (gPlayerActor->unk108 != 0) {
        releaseSoundEntry(gPlayerActor->unk108);
        gPlayerActor->unk108 = 0;
    }
    queueEffectRequest(gPlayerMotion, gPlayerActor->anim, animIndex, 0xA, nextAnim, 2);
    gPlayerActor->anim->flags &= ~2;
    walker->unk66 = 0;
    return 1;
        }
    } else if (playerAnim->flags & 2) {
    if (gPlayerActor->unk108 != 0) {
        releaseSoundEntry(gPlayerActor->unk108);
        gPlayerActor->unk108 = 0;
    }
    queueEffectRequest(gPlayerMotion, gPlayerActor->anim, animIndex, 0xA, nextAnim, 2);
    gPlayerActor->anim->flags &= ~2;
    walker->unk66 = 0;
    return 1;
    }
    return 0;
}
