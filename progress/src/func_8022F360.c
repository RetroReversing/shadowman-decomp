typedef struct { unsigned char pad_0[100]; void *field_64; unsigned char pad_68[24]; void *field_80; } Rec568;
typedef struct { unsigned char pad_0[0x48]; void *field_48; void *field_4C; } Rec518;
s32 func_8022FE7C(void *);
extern s32 levelStreamStarted;
extern void *D_80059840;
extern void *D_80059858;
extern void *D_8005985C;
extern void *D_80059860;
extern Rec518 effectMatrices;
extern Rec568 levelTarget;

void func_8022F360(void)
{
  s16 *temp;
    if (levelStreamStarted != 0) {
        func_8022FE7C(levelTarget.field_64);
        func_8022FE7C(effectMatrices.field_48);
        func_8022FE7C(effectMatrices.field_4C);
        func_8022FE7C(levelTarget.field_80);
        levelStreamStarted = 0;
        temp = (s16 *)((char *)levelTarget.field_64 + 80);
        *(s16 *)((char *)levelTarget.field_64 + 82) = 0;
        *temp = 0;
    }
    levelTarget.field_64 = D_80059858;
    levelTarget.field_80 = D_80059840;
    effectMatrices.field_48 = D_8005985C;
    effectMatrices.field_4C = D_80059860;
}
