#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { s32 a, b, c; } Words3;
s32 playPositionalSound(); s32 queuePointEffect(void *, s32, s32); s32 setGameFlag(s32); s32 gameFlagIsSet(s32); extern s32 currentLevel;

/* Runs an object's sound and effect state machine: on init or state 2 it stores the object's position and plays the sounds or point effects for its id, then marks the state active. */
void updateObjectSoundState(void *obj) {
    s32 stateMode;
    s32 effectId;
    u16 objId;
    void *objData;
    void *soundState;
    void *objCtrl;
    void *effectPos;

    objData = *(void **)((s8 *)obj + 8);
    soundState = *(void **)((s8 *)objData + 0x6C);
    stateMode = *(s32 *)((s8 *)soundState + 0);
    if (stateMode == 0 || stateMode == 2) {
        objCtrl = *(void **)((s8 *)obj + 0xC);
        if (stateMode == 0) {
            *(s32 *)((s8 *)soundState + 0x18) = 0;
            *(s32 *)((s8 *)soundState + 4) = (s32)(*(f32 *)((s8 *)objData + 0x28));
            *(s32 *)((s8 *)soundState + 8) = (s32)(*(f32 *)((s8 *)objData + 0x2C));
            *(Words3 *)((s8 *)soundState + 0xC) = *(Words3 *)((s8 *)objData + 0x24);
            if ((*(s16 *)((s8 *)obj + 0x14)) == 0x21F) {
                playPositionalSound(0x181, objData + 0x24, 0);
                if (gameFlagIsSet(0x2A) == 0) setGameFlag(0x2A);
            }
            objId = (u16)(*(s16 *)((s8 *)obj + 0x14));
            if ((u32)(objId - 0x12D) < 2U) {
                playPositionalSound(0x19A, objData + 0x24, 0);
                effectPos = objData + 0x24;
                effectId = 0x19B;
                *(s32 *)((s8 *)soundState + 0x1C) = queuePointEffect(effectPos, 0x7F, effectId);
            } else {
                if ((s16)objId == 0x164) {
                    effectPos = objData + 0x24;
                    effectId = 0xF4;
                    *(s32 *)((s8 *)soundState + 0x1C) = queuePointEffect(effectPos, 0x7F, effectId);
                } else if (currentLevel == 0xE) {
                    playPositionalSound(-1, objData + 0x24, 0);
                }
            }
        }
        if (*(u8 *)((s8 *)objCtrl + 0x28) == 1) playPositionalSound(-1, objData + 0x24, 0);
        *(s32 *)((s8 *)soundState + 0) = 1;
    }
}
