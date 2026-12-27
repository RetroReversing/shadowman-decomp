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

M2C_UNK resetFragmentState(void);                 /* extern */
M2C_UNK modelSlotRequest(s32, s32, M2C_UNK);           /* extern */
extern s32 activeTeam;
extern void *activeSkin;
extern s32 activeModelSlot;
extern s32 activeModelBank;
extern s32 fragPoolCount;
extern s32 gFragPool;

typedef struct { unsigned char pad_0[16]; int field_10; unsigned char pad_14[8]; short field_1C; } __repair_record_D_8005E9F0;
/* Requests the model for a slot in the active bank, makes that slot the active team, and if the skin has a fragment pool, loads its pool count and resets fragment state. */ void loadActiveSkinModel(s32 modelSlot) {
    s32 fragPool;

    modelSlotRequest(activeModelBank, modelSlot, 1);
    activeTeam = activeModelSlot;
    fragPool = ((__repair_record_D_8005E9F0*)activeSkin)->field_10;
    if (fragPool != 0) {
        fragPoolCount = (s32) ((__repair_record_D_8005E9F0*)activeSkin)->field_1C;
        gFragPool = fragPool;
        resetFragmentState();
    }
}
