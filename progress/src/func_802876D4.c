extern char D_80034B78[];
extern s32 levelTarget[];
s32 emitBoneEffect();
typedef struct { s32 a,b,c; } Words3;
void func_802876D4(void) {
    union { Words3 words; struct { s32 x; f32 y; s32 z; } vec; } frame;
    Words3 *src = (Words3 *)levelTarget;
    frame.words = *(Words3 *)((s32 *)src + 9);
    frame.vec.y += *(f32 *)0x214FFC;
    emitBoneEffect(D_80034B78, &frame);
}
