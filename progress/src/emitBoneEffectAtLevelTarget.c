extern char D_80034B78[];
extern s32 levelTarget[];
s32 emitBoneEffect();
typedef struct { s32 a,b,c; } Words3;

/* Emits the bone effect from emitter D_80034B78 toward the level target's position record (+0x24), raised by 65 units. */
void emitBoneEffectAtLevelTarget(void) {
    union { Words3 words; struct { s32 x; f32 y; s32 z; } vec; } point;
    Words3 *src = (Words3 *)levelTarget;

    point.words = *(Words3 *)((s32 *)src + 9);
    point.vec.y += *(f32 *)0x214FFC;
    emitBoneEffect(D_80034B78, &point);
}
