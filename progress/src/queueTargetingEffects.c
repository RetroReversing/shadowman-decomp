/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80269DB8();                                /* extern */
extern s32 spawnTriggersDisabled;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;
extern s32 gLevelTargetReady;

/* Queues the targeting effects for the lock-on target and the aim slots while targeting is active. */ void queueTargetingEffects(void) {
char *__repair_addr;

    M2C_UNK effectId;

    if (((func_80269DB8() & 0xFF) == 1) && (spawnTriggersDisabled == 0)) {
__repair_addr = (char *)(((M2C_UNK *) ((u8 *) &levelTarget - 0x50)));

        if (!(M2C_FIELD(__repair_addr, u16 *, 0x1C) & 4)) {
            if (gLevelTargetReady != 0) {
                effectId = 0x67;
                queueEffectRequest(((M2C_UNK *) ((u8 *) &animSlotIndices + 0x50)), ((M2C_UNK *) ((u8 *) &levelTarget - 0x50)), effectId, 0xA, 0x78, 2);
            } else {
                effectId = 0x4F;
                queueEffectRequest(((M2C_UNK *) ((u8 *) &animSlotIndices + 0x50)), ((M2C_UNK *) ((u8 *) &levelTarget - 0x50)), effectId, 0xA, 0x4B, 2);
            }
        }
        if (M2C_FIELD(&animSlotIndices, s16 *, 0) != -1) {
            queueEffectRequest(&levelTarget, &animSlotIndices, -1, 0xA, 0x4B, 0);
        }
        if (M2C_FIELD(&animSlotIndices, s16 *, 2) != -1) {
            queueEffectRequest(&levelTarget, &animSlotIndices, -1, 0xA, 0x4B, 1);
        }
    }
}
