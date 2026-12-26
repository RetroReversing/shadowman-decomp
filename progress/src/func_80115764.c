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
s32 osRecvMesg(s32 *, s32 *, s32);
s32 func_80116EB0(s32 *, s32, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32) __attribute__((pure));
extern s32 D_80027710;
extern s32 D_8004F080;
extern s32 data_8004F088;
extern s32 D_8004F088;
void func_80115764(void) {
 s32 *__base_D_80027710;
 s32 sp10;
 __base_D_80027710=&D_80027710;
 if ((*__base_D_80027710)==0) {
  (*__base_D_80027710)=1;
  if (0x100 & (unsigned long)__base_D_80027710) {
  } else {
  }
  osCreateMesgQueue(&data_8004F088,&D_8004F080,1);
  func_80116EB0(&D_8004F088,0,0);
 }
 osRecvMesg(&D_8004F088,&sp10,1);
}
