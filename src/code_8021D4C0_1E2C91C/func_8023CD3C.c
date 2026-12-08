#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u16 *func_80103878();
s32 func_80103B98();
s32 memcpy();
typedef struct 
{
  s32 w[2];
} __repair_words2;
void func_8023CD3C(void *arg0, void *arg1)
{
  s32 var_a0;
  s32 var_a1;
  s32 var_a1_2;
  s32 var_v1;
  
  u16 *temp_v0;
  u16 *new_table;
  char *var_a0_2;
  char *var_a0_3;
  char *var_t0;
  char *var_t1;
  u16 temp_a2;
  u16 temp_a2_2;
  if ((*((u16 *) (((s8 *) arg0) + 4))) != 0)
  {
    memcpy(*((u16 **) (((s8 *) arg1) + 0x18)), *((u16 **) (((s8 *) arg0) + 0x14)), (*((u16 *) (((s8 *) arg1) + 0x32))) * 6);
    temp_v0 = func_80103878((*((u16 *) (((s8 *) arg1) + 0x32))) * 8, 2, 0);
    memcpy(temp_v0, *((u16 **) (((s8 *) arg1) + 0x28)), (*((u16 *) (((s8 *) arg1) + 0x32))) * 8);
    var_a1 = 0;
    if ((*((u16 *) (((s8 *) arg1) + 0x32))) != 0)
    {
      var_a0 = 0 * 8;
      do
      {
        ((__repair_words2 *) (*((u16 **) (((s8 *) arg1) + 0x28))))[var_a1] = *((__repair_words2 *) (((s8 *) ((void *) ((((*(u16 **) (((s8 *) arg0) + 0x10))[var_a1]) * 8) + ((s32) temp_v0)))) + 0x0));
        var_a1 += 1;
        var_a0 = var_a1 * 8;
      }
      while (var_a1 < ((s32) (*((u16 *) (((s8 *) arg1) + 0x32)))));
    }
    var_t0 = *((u16 **) (((s8 *) arg1) + 0x20));
    var_a1_2 = 0;
    if ((*((u16 *) (((s8 *) arg1) + 0x36))) != 0)
    {
      var_t1 = (void *) (4 + ((s32) var_t0));
      do
      {
        var_v1 = 0;
        temp_a2 = *((u16 *) (((s8 *) arg0) + 4));
        if (temp_a2 != 0)
        {
          u16 needle = *((u16 *) var_t0);
          var_a0_2 = *((u16 **) (((s8 *) arg0) + 0x10));
          loop_8:
          if ((*((u16 *) var_a0_2)) != needle)
          {
            var_v1 += 1;
            var_a0_2 += 2;
            if (var_v1 < ((s32) temp_a2))
            {
              goto loop_8;
            }
          }

        }
        *((u16 *) var_t0) = (u16) var_v1;
        var_v1 = 0;
        temp_a2_2 = *((u16 *) (((s8 *) arg0) + 4));
        if (temp_a2_2 != 0)
        {
          u16 needle = *((u16 *) var_t1);
          var_a0_3 = *((u16 **) (((s8 *) arg0) + 0x10));
          loop_12:
          if ((*((u16 *) var_a0_3)) != needle)
          {
            var_v1 += 1;
            var_a0_3 += 2;
            if (var_v1 < ((s32) temp_a2_2))
            {
              goto loop_12;
            }
          }

        }
        var_a1_2 += 1;
        *((u16 *) var_t1) = (u16) var_v1;
        var_t1 += 6;
        var_t0 += 6;
      }
      while (var_a1_2 < ((s32) (*((u16 *) (((s8 *) arg1) + 0x36)))));
    }
    func_80103B98(temp_v0, var_a1_2);
    func_80103B98(*((u16 **) (((s8 *) arg0) + 0x14)));
    func_80103B98(*((u16 **) (((s8 *) arg0) + 0x10)));
    new_table = *((u16 **) (((s8 *) arg1) + 0x18));
    *((u16 **) (((s8 *) arg0) + 0x10)) = NULL;
    *((u16 *) (((s8 *) arg0) + 4)) = 0U;
    *((u16 **) (((s8 *) arg0) + 0x14)) = new_table;
    *((s16 *) (((s8 *) arg1) + 0x3C)) = 0xB;
  }
}



