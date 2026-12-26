typedef struct { u8 pad0[0x2E]; s16 loop; u8 pad30[8]; } AnimDef;
typedef struct { u8 pad0[4]; s16 anim; u8 pad6[0x1C - 6]; u16 flags; u8 pad1E[0x12]; AnimDef *defs; } AnimState;
typedef struct { u8 pad0[0x108]; s32 unk108; AnimState *anim; } Obj8007AFF8;
typedef struct { u16 unk0; u16 unk2; } AnimEntry;
typedef struct { u8 pad0[0x66]; u8 unk66; u8 unk67; u8 pad68[8]; AnimEntry *entries; } Actor10BD70;
u8 func_8010BE98(Actor10BD70 *, s32);
s32 releaseSoundEntry();
s32 queueEffectRequest(s32, AnimState *, s32, s32, s32, s32);
extern s32 gPlayerMotion;
extern Obj8007AFF8 *gPlayerActor;

s32 func_8010BD70(Actor10BD70 *arg0, s32 arg1) {
    s32 anim;
    s32 next;
    Obj8007AFF8 *obj;
    AnimState *state;

    if (arg0->entries == NULL) {
        return 0;
    }
    if (arg0->unk67 != 0) {
        arg0->unk67 = 0;
        return func_8010BE98(arg0, arg1);
    }
    state = gPlayerActor->anim;
    anim = state->anim;
    next = arg0->entries[anim].unk2;
    if (state->defs[anim].loop == 1) {
        if (anim != arg1) {
    if (gPlayerActor->unk108 != 0) {
        releaseSoundEntry(gPlayerActor->unk108);
        gPlayerActor->unk108 = 0;
    }
    queueEffectRequest(gPlayerMotion, gPlayerActor->anim, arg1, 0xA, next, 2);
    gPlayerActor->anim->flags &= ~2;
    arg0->unk66 = 0;
    return 1;
        }
    } else if (state->flags & 2) {
    if (gPlayerActor->unk108 != 0) {
        releaseSoundEntry(gPlayerActor->unk108);
        gPlayerActor->unk108 = 0;
    }
    queueEffectRequest(gPlayerMotion, gPlayerActor->anim, arg1, 0xA, next, 2);
    gPlayerActor->anim->flags &= ~2;
    arg0->unk66 = 0;
    return 1;
    }
    return 0;
}
