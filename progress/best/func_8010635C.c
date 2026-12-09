extern void osCreateMesgQueue(void *, void *, s32);
extern void func_80116FE0(s32, void *, s32);
extern s32 func_80116D80(void *, s32 **, s32);
extern void func_80116EB0(void *, void *, s32);
extern void func_80118370(s32, s32);
extern void func_80118630(s32, s32);
extern s32 func_80115590(s32, s32, s32, s32);
extern s32 D_8004B3FC[];

void func_8010635C(void)
{
  s32 *msg;

  osCreateMesgQueue(D_8004B3FC, D_8004B3FC + 6, 1);
  func_80116FE0(8, D_8004B3FC, 0xBEEF);
  while (1)
  {
    func_80116D80(D_8004B3FC - 0x61, &msg, 1);
    { s32 *m = msg;
    if ((u32) m[0] >= 2) __builtin_trap();
    if ((*(s32 *)((2 << 2) + (u8 *)D_8004B3FC)) != 0) __builtin_trap();
    if (m[3] & 1) __builtin_trap();
    if (m[2] & 7) __builtin_trap();
    if (m[1] == 0 || (m[1] & 1)) __builtin_trap();
    }
    { s32 *m1 = msg;
    if (m1[2] >= 0) __builtin_trap();
    func_80118630(m1[2], m1[1]);
    }
    func_80115590(msg[0], msg[3], msg[2], msg[1]);
    func_80116D80(D_8004B3FC, 0, 1);
    func_80118370(msg[2], msg[1]);
    func_80116EB0((void *) msg[4], msg, 1);
  }
}
