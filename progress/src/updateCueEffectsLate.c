s32 musicCueReached();
s32 func_80109DB4();
s32 memsetBytes();
s32 queueEffectRequest();
s32 getOverlayStateWord();
s32 spawnTrailParticle();
extern s32 gInputFlags;
extern u8 D_80030E58;
extern char D_80030EB4[];
extern s32 D_800752D0;
extern char animSlotIndices[];
extern s16 D_8007552C;
extern char levelTarget[];
extern u8 D_8007DB81;

/* Variant of updateCueEffects gated on input flag 0x200: clears a buffer, spawns a trail particle once, runs the cue hook, then queues cue effect 0xF3. */ void updateCueEffectsLate(void) {
    char cueBuf[0x10];

    if (!(gInputFlags & 0x200) || ((getOverlayStateWord(9) == 0) && (D_8007552C >= 0x29) && (D_8007DB81 == 0))) {
        memsetBytes(cueBuf, 0, 0xC);
        if ((D_800752D0 == 0) && (D_80030E58 != 0)) {
            D_80030E58 = 0;
            spawnTrailParticle(cueBuf, D_80030EB4, 0xD);
        }
        if ((getOverlayStateWord(9) == 0) && (musicCueReached() == 0)) {
            func_80109DB4(1);
        }
        queueEffectRequest(levelTarget, animSlotIndices, 0xF3, 0xA, 0x46, 1);
    }
}
