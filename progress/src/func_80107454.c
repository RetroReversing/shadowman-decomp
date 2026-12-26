void *findPageTableEntry();
s32 listRemove();
s32 func_801077E0();
extern char gDmaManager[];

void *func_80107454(void) {
  char *__base_D_8004B420;
  void *temp_s0;
  void *temp_v0_2;
  __base_D_8004B420 = gDmaManager;
  temp_s0 = (*(void **)((s8 *)__base_D_8004B420 + 0x1378));
  do
  {
    listRemove(__base_D_8004B420 + 0x1378, temp_s0);
  }
  while (0);
  func_801077E0(temp_s0);
  if (((*(const u16 *)((s8 *)temp_s0 + 8))) != 0xFFFF)
  {
    temp_v0_2 = findPageTableEntry(((*(const u16 *)((s8 *)temp_s0 + 8))));
    *(u8 *)((*(const s32 *)((s8 *)temp_v0_2 + 0x10)) + ((*(const u16 *)((s8 *)temp_s0 + 8)) - (*(const u16 *)((s8 *)temp_v0_2 + 4)))) = 0xFF;
    (*(u16 *)((s8 *)temp_s0 + 8)) = 0xFFFFU;
  }
  (*(s32 *)((s8 *)temp_s0 + 0xC)) = 0;
  return temp_s0;
}
