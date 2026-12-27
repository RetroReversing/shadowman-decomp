/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 musicCueReached();                                /* extern */
M2C_UNK func_80109DB4(M2C_UNK);                     /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 getOverlayStateWord(M2C_UNK);                         /* extern */
M2C_UNK spawnTrailParticle(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern s32 gInputFlags;
extern u8 gTrailSpawnPending;
extern M2C_UNK D_80030ECC;
extern s32 D_800752D0;
extern M2C_UNK animSlotIndices;
extern s16 D_8007552C;
extern M2C_UNK levelTarget;
extern u8 D_8007DB81;

/* Per-frame cue update: when the cue flag is clear or the overlay and level conditions hold, it clears a buffer, spawns a trail particle once, queues cue effect 0xF9 and runs the cue hook. */ void updateCueEffects(void) {
    char cueBuf[0x10];

    if (!(gInputFlags & 0x200) || ((getOverlayStateWord(9) == 0) && (D_8007552C >= 0x29) && (D_8007DB81 == 0))) {
        memsetBytes(cueBuf, 0, 0xC);
        if ((D_800752D0 == 0) && (gTrailSpawnPending != 0)) {
            gTrailSpawnPending = 0;
            spawnTrailParticle(cueBuf, &D_80030ECC, 0xD);
        }
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xF9, 0xA, 0x46, 1);
        if ((getOverlayStateWord(9) == 0) && (musicCueReached() == 0)) {
            func_80109DB4(1);
        }
    }
}
