/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findModelBankObject(s32, s32);                      /* extern */
s32 readStreamS32(s32);                             /* extern */
s16 readStreamS16(s32);                             /* extern */
extern M2C_UNK gDrawFlags;
extern f32 D_8002D2C0;
extern f32 D_8002D2C4;
extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern f32 D_8002D460;
extern f32 D_8002D464;
extern f32 D_8002D468;
extern f32 D_8002D46C;
extern s32 D_8002D470;
extern s32 D_8002D474;
extern s32 gTargetLightColor;
extern s32 entityStream;
extern s32 D_8005EA10;
extern s32 activeModelBank;
extern s32 D_80069730;
extern s32 D_8006A9A0;

typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
} Rec_func_8023375C_temp_s1;

/* Finds the model with this id, then reads its stream parameters: scales, flags and four floats in the model record, and sets the globals. */ void loadModelStreamParams(s32 modelId) {
    f32 scale;
    void *model;

    model = M2C_FIELD(findModelBankObject(activeModelBank, modelId), M2C_UNK **, 0x6C);
    D_8002D2C0 = (f32) readStreamS16(entityStream) * (scale = *(f32 *)0x2022E4);
    D_8002D2C4 = (f32) readStreamS16(entityStream) * scale;
    D_8002D2C8 = -((f32) readStreamS16(entityStream) * (scale = *(f32 *)0x2022E8));
    D_8002D2CC = -((f32) readStreamS16(entityStream) * scale);
    D_8002D2D0 = -((f32) readStreamS16(entityStream) * scale);
    gTargetLightColor = readStreamS32(entityStream);
    D_80069730 = readStreamS32(entityStream);
    D_8005EA10 = readStreamS32(entityStream);
    M2C_FIELD(&gDrawFlags, f32 *, 4) = (f32) readStreamS16(entityStream);
    D_8006A9A0 = (s32) readStreamS16(entityStream);
    D_8002D470 = readStreamS32(entityStream);
    D_8002D460 = (f32) readStreamS16(entityStream);
    D_8002D464 = (f32) readStreamS16(entityStream);
    D_8002D474 = readStreamS32(entityStream);
    D_8002D468 = (f32) readStreamS16(entityStream);
    D_8002D46C = (f32) readStreamS16(entityStream);
    (((Rec_func_8023375C_temp_s1 *) model)->m24) = (f32) readStreamS16(entityStream);
    (((Rec_func_8023375C_temp_s1 *) model)->m28) = (f32) readStreamS16(entityStream);
    (((Rec_func_8023375C_temp_s1 *) model)->m2C) = (f32) readStreamS16(entityStream);
    (((Rec_func_8023375C_temp_s1 *) model)->m30) = (f32) readStreamS16(entityStream);
}
