/* context.h for Shadowman: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

typedef struct {
    f32 unk_00;
    u8 pad_04[0x10];
    f32 unk_14;
    u8 pad_18[0x10];
    f32 unk_28;
    f32 unk_2C;
    u8 pad_30[8];
    f32 unk_38;
    s32 unk_3C;
} S_func_8011393C_arg0;

typedef s16 S_func_8011393C_arg1;

typedef struct S_D_80044EB0 S_D_80044EB0;
f32 sqrtf(f32);
f64 sqrt(f64);
extern f32 gFragVelocityScale;

typedef struct S_func_8029706C_arg1 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    u8 unk_0C[0x40];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    u8 unk_5C[0x10];
    s32 unk_6C;
    s16 unk_70;
    u8 unk_72;
    s8 unk_73;
} S_func_8029706C_arg1;

typedef struct S_func_80118D24_arg0 {
    s32 unk_00;
    s32 unk_04;
    u8 *unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34;
    u8 pad_35[1];
    u16 unk_36;
} S_func_80118D24_arg0;
void formatConversion(S_func_80118D24_arg0 *, s32 *, u8, u8 *);
s32 strLen(u8 *);
void formatIntDigits(S_func_80118D24_arg0 *, u8);
void formatFloatDigits();

extern void (*jtbl_218A50[])(void *);
extern void *jtbl_102378[];
extern void *jtbl_1026B8[];
extern const f32 D_0021428C;
extern f32 D_202E88;
extern f32 D_202E8C;
extern f32 D_202E90;
extern f32 D_202E94;

typedef struct S_D_80058F4C { s32 unk_00; s32 unk_04; s32 unk_08; s8 unk_0C; u8 unk_0D[0x3F]; s32 unk_4C; s32 unk_50; s32 unk_54; s32 unk_58; s32 unk_5C; s32 unk_60; u8 unk_64; u8 unk_65; } S_D_80058F4C;

extern s32 sweepStopOnHit;
void cameraUpdate(void *);

extern f32 D_80077CD0[];
extern f32 D_001020E0;
extern f32 D_00102458;

extern s32 D_001005F0[];

extern s32 jtbl_1006A0[];
extern void (*jtbl_202420[])(void *);

typedef struct S_func_8024727C_arg0 {
    u8 unk_00[0x18];
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    u8 unk_34[0x30];
    void *unk_64;
    u8 unk_68[0x18];
    void *unk_80;
} S_func_8024727C_arg0;

extern s32 jtbl_202E18[];

extern s16 D_80044EB0_unk_16;

extern f32 D_1005E0;
extern f32 D_1005E4;
extern f32 D_1005E8;
f32 func_8023F2B0(f32, f32);

extern void (*jtbl_203008[])(void *);

/* Screen transition state at D_80059848. */
typedef struct {
    u8 mode, requestedMode;
    u8 red, green, blue;
    s8 hold, trigger;
    u8 unk07;
    s16 remaining, duration;
    u8 *image;
} ScreenFadeState;

typedef struct {
    f32 x, y, z;
} S_D_80075568_Position;

typedef struct {
    u8 pad00[4];
    f32 unk04;
    u8 pad08[8];
    f32 unk10;
    u8 pad14[0x10];
    S_D_80075568_Position pos;
} S_D_80075568_Layout;

extern void *jtbl_202100[];

extern f32 D_216354;
extern f32 D_216358;
extern f32 D_21635C;
extern f32 D_216360;
extern f32 D_216364;
extern f32 D_216368;
extern f32 D_21636C;
extern f32 D_216370;
extern f32 D_216374;
extern f32 D_216378;
extern f32 D_21637C;
extern f32 D_216380;
extern f32 D_216384;
extern f32 D_216388;
extern f32 D_21638C;
extern f32 D_216390;


extern f32 D_202410;
extern f32 D_202414;

