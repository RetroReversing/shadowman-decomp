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

typedef struct {
    u8 pad0[6];
    u16 f6;
    u16 f8;
    u16 fA;
    s16 fC;
    u8 padE[0x14];
} S_802339EC_entry;

M2C_UNK computeSkinNodeBounds(s32);        /* extern */
extern M2C_UNK D_8005E9D0;
extern M2C_UNK D_8005E9E8;
extern void *activeSkin;
extern M2C_UNK D_8005EA00;
extern M2C_UNK D_8005EA04;

/* For each skin node (count at skin+0x1E), computes its bounds, then stores the min/max pair and extent into the skin's bounds table at skin+4. */
void buildSkinNodeBoundsTable(void *skin) {
    s32 var_idx;
    s32 var_s1;
    void *var_a1;

    var_a1 = skin;
    if (M2C_FIELD(activeSkin, s16 *, 0x1E) > 0) {
        var_s1 = 0;
        var_idx = 0;
        do {
            M2C_FIELD(&D_8005EA04, s32 *, 0) = -1;
            M2C_FIELD(&D_8005E9D0, s32 *, 0) = 0;
            M2C_FIELD(&D_8005EA00, s32 *, 0) = 0x186A0;
            M2C_FIELD(&D_8005E9E8, s32 *, 0) = 0;
            computeSkinNodeBounds(var_s1);
            var_s1 += 1;
            var_a1 = activeSkin;
            ((S_802339EC_entry *)M2C_FIELD(var_a1, s32 *, 4))[var_idx].f6 = (u16) M2C_FIELD(&D_8005EA04, u16 *, 2);
            ((S_802339EC_entry *)M2C_FIELD(var_a1, s32 *, 4))[var_idx].f8 = (u16) M2C_FIELD(&D_8005E9D0, u16 *, 2);
            ((S_802339EC_entry *)M2C_FIELD(var_a1, s32 *, 4))[var_idx].fA = (u16) M2C_FIELD(&D_8005EA00, u16 *, 2);
            ((S_802339EC_entry *)M2C_FIELD(var_a1, s32 *, 4))[var_idx].fC = (s16) ((M2C_FIELD(&D_8005E9E8, u16 *, 2) - M2C_FIELD(&D_8005EA00, u16 *, 2)) + 1);
            var_idx += 1;
        } while (var_s1 < M2C_FIELD(var_a1, s16 *, 0x1E));
    }
}
