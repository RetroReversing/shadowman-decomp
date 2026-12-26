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
extern void *jtbl_1026B8[];
extern f32 D_0021428C;
extern f32 D_202E88;
extern f32 D_202E8C;
extern f32 D_202E90;
extern f32 D_202E94;

typedef struct S_D_80058F4C { s32 unk_00; s32 unk_04; s32 unk_08; s8 unk_0C; u8 unk_0D[0x3F]; s32 unk_4C; s32 unk_50; s32 unk_54; s32 unk_58; s32 unk_5C; s32 unk_60; u8 unk_64; u8 unk_65; } S_D_80058F4C;

extern s32 sweepStopOnHit;
void cameraUpdate(void *);

extern f32 D_001020E0;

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

/* Effect list node: singly linked through next, doubly through prev, pooled when freed. */
typedef struct EffectNode {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 kind;            /* 1..11, selects the per-kind handler */
    u32 mode;            /* 0: full update, 1..3: partial update */
    u32 flags;           /* high half 0x0100: active emitter; bytes 0x15/0x16/0x17 are phase flags */
    u8 pad_18[8];
    void *trailBuf;      /* previous frame vertex positions */
    void *scratchBuf;
    struct EffectNode *next;
    struct EffectNode *prev;
} EffectNode;
