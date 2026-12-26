s32 randomInt(void);
void func_8027003C(void);
void func_8027006C(void);
void func_8027206C(s32, s32, void *, ...);
extern void *gPlayerActor;

void func_8028215C(void) {
  func_8027003C();
  *(s16 *)((s8 *)gPlayerActor + 0x9E) = 0x60;
  *(s16 *)((s8 *)gPlayerActor + 0x90) = 1;
  *(s16 *)((s8 *)gPlayerActor + 0x92) = 1;
  *(s16 *)((s8 *)gPlayerActor + 0x96) = (s16) ((randomInt() & 3) + 1);
  *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) | 0x22088;
  *(s32 *)((s8 *)gPlayerActor + 0x48) = *(s32 *)((s8 *)gPlayerActor + 0x48) | 0x10;
  func_8027206C(3, 0x4B, gPlayerActor);
  *(s16 *)((s8 *)gPlayerActor + 0x96) = (s16) ((randomInt() & 3) + 2);
  if (*(u8 *)((s8 *)gPlayerActor + 0x38) == 1)
  {
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~0x80;
    func_8027206C(8, 0, gPlayerActor);
    *(s16 *)((s8 *)gPlayerActor + 0x92) = 0;
  }
  if ((*(u8 *)((s8 *)gPlayerActor + 0x38)) == 2)
  {
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~0x80;
    func_8027206C(9, 0, gPlayerActor);
    *(s16 *)((s8 *)gPlayerActor + 0x92) = 0;
  }
  if ((*(u8 *)((s8 *)gPlayerActor + 0x38)) == 3)
  {
    *(s32 *)((s8 *)gPlayerActor + 0x44) = *(s32 *)((s8 *)gPlayerActor + 0x44) & ~0x80;
    func_8027206C(9, 0, gPlayerActor);
    *(s16 *)((s8 *)gPlayerActor + 0x92) = 0;
  }
  func_8027006C();
}

