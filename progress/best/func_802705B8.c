extern int D_8007558C;
extern float D_80075590;
extern int D_80075594;
extern float D_8007B00C;
s32 func_80113AD0(void);
s32 func_8026EFD4();
s32 func_8026F800();
typedef struct { f32 x, y, z; } MoveVec;
void func_8026FCC4(MoveVec, MoveVec, f32);
void func_80270090(u8);
f32 func_80272214(f32);
f32 func_80272260();
s32 func_80273FB8();
s16 func_80274C6C();
s32 func_80276148();
s32 func_802776D8();
s32 func_8029224C(void);
s16 func_80292344();
extern char D_209890[];
extern char D_212078[];
extern s32 D_800311FC;
typedef struct { s32 kind; MoveVec position; char pad[0x24]; } MoveNode;
extern MoveNode *D_80036944;
extern s32 D_8003694C;
extern void *D_8006A4FC;
extern s32 D_80074BB0;
typedef struct { char pad[0x24]; MoveVec position; } MoveOrigin;
extern MoveOrigin D_80075568;
extern void *D_8007AFF8;
extern char D_8007B008[];
extern f32 D_8007B010;
extern u16 D_8007B0A2;
extern f32 D_8007B0A4;
typedef struct 
{
  unsigned char pad_0[12];
  int field_C;
  int field_10;
  unsigned char pad_14[14];
  unsigned short field_22;
  unsigned char pad_24[28];
  unsigned char field_40;
  unsigned char pad_41[3];
  int field_44;
  int field_48;
  unsigned char pad_4C[32];
  float field_6C;
  float field_70;
  float field_74;
  float field_78;
} __repair_record_var_a1;
void func_802705B8(s32 arg0)
{
    char *__base_D_212078;
  char *__base_D_209890;
  MoveVec sp20;
  MoveVec sp30;
  MoveVec *reference;
  MoveOrigin *origin;
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 temp_ft0;
  f32 temp_fv0;
  f32 temp_fv0f;
  int temp_a0_3 ;
  int temp_a0 ;
  int temp_a2 ;
  int temp_s0 ;
  int temp_s1 ;
  int temp_v0 ;
  int temp_v0_2 ;
  int temp_v1_3 ;
  s32 temp_a0_2;
  s32 temp_v0_4;
  s32 temp_v1_2;
  s32 __repair_result_temp_v1_2;
  s8 temp_v0_5;
  u16 temp_s2;
  u16 temp_v1;
  s32 temp_s4;
  MoveNode *temp_v0_3;
  void *var_a1;
  void *var_a1_1;
  void *var_a1_2_;
  void *var_a1_3;
  var_a1_1 = (void *) (-1);
  var_a1_2_ = D_8007AFF8; temp_s4 = *((u8 *) (((char *) var_a1_2_) + 0x3C));
  temp_v1 = (u16) (*((s16 *) (((char *) var_a1_2_) + 0x20)));
  if ((*((s16 *) (((char *) var_a1_2_) + 0x20))) != (-1))
  {
    *((u16 *) (((char *) var_a1_2_) + 0x22)) = temp_v1;
    *((u16 *) (((char *) var_a1_2_) + 0x18)) = temp_v1;
  }
  var_a1 = D_8007AFF8;
  temp_a0 = *(s16 *)((char *)var_a1 + 0x22);
  if (temp_a0 == -1)
  {
    if (*(s8 *)((char *)var_a1 + 0x4F) != 0)
    {
      *(u16 *)((char *)var_a1 + 0x22) = *(u16 *)((char *)var_a1 + 0x18);
    }
    var_a1 = D_8007AFF8;
    temp_v0 = *(s16 *)((char *)var_a1 + 0x22);
    if (temp_v0 == temp_a0)
    {
      goto reset;
    }
  }
  {
    block_7:
    if (temp_s4 == 3)
    {
      if (((s16) (*((u16 *) (((char *) D_8007AFF8) + 0x22)))) == (-2))
      {
        *((u16 *) (((char *) D_8007AFF8) + 0x18)) = (u16) D_8007B0A2;
      }
      temp_v1_3 = (s16) (*((u16 *) (((char *) D_8007AFF8) + 0x18)));
      temp_s2 = (u16) (*((s16 *) (((char *) D_8007AFF8) + 0x16)));
      if ((temp_v1_3 == ((s16) D_8007B0A2)) && (D_800311FC == temp_v1_3))
      {
        s32 temp_s0_2_a1;
        temp_s0_2_a1 = *((s32 *) ((((s32) (temp_s2 << 0x10)) >> 0xE) + D_8003694C));
        if (temp_s0_2_a1 != (-1))
        {
          goto block_21;
        }
        if ((((*((u8 *) (((char *) D_8007AFF8) + 0x40))) == 0x24) && ((func_80113AD0() % 100) < 0x32)) && ((*((s32 *) (((char *) D_8007AFF8) + 0x48))) & 0x1000))
        {
          *((u8 *) (((char *) D_8007AFF8) + 0x3C)) = 2U;
          *((u16 *) (((char *) D_8007AFF8) + 0x22)) = (u16) temp_s0_2_a1;
          block_19:
          func_80273FB8();
          return;
        }
        var_a1_3 = D_8007AFF8; *((s8 *) (((char *) var_a1_3) + 0x4F)) = 0;
        *((s32 *) (((char *) var_a1_3) + 0x44)) &= 0xFFFF7FFF;
        *((u8 *) (((char *) var_a1_3) + 0x3C)) = 2U;
        do { func_80270090(0x10); } while (0);
        return;
      }
      block_21:
      temp_a2 = func_80274C6C(*((s16 *) (((char *) D_8007AFF8) + 0x16)), (s16) (*((u16 *) (((char *) D_8007AFF8) + 0x18))));

      temp_a0_3 = temp_a2;
      *((u16 *) (((char *) D_8007AFF8) + 0x1E)) = temp_s2;
      if (temp_a0_3 != (-1))
      {
        void *var_a1_2;
        if ((temp_a0_3 == ((s16) temp_s2)) && ((*((s32 *) (((char *) D_8007AFF8) + 0xC))) == 0))
        {
          if ((*((s8 *) (((char *) D_8007AFF8) + 0x4F))) == 0)
          {
            *((s16 *) (((char *) D_8007AFF8) + 0x22)) = -1U;
            goto block_19;
          }
          goto block_27;
        }
        if ((*((s8 *) (((char *) D_8007AFF8) + 0x4F))) != 0)
        {
          block_27:
          temp_v0_5 = ((u8) (*((s8 *) (((char *) D_8007AFF8) + 0x4F)))) - 1;

          *((s8 *) (((char *) D_8007AFF8) + 0x4F)) = temp_v0_5;
          if ((temp_v0_5 << 0x18) <= 0)
          {
            *((u16 *) (((char *) D_8007AFF8) + 0x22)) = -1U;
          }
        }
        *((s16 *) (((char *) D_8007AFF8) + 0x1A)) = temp_a2;
        func_8029224C();
        temp_v0_3 = &D_80036944[temp_a2];
        ((__repair_record_var_a1 *)D_8007AFF8)->field_70 = temp_v0_3->position.x;
        ((__repair_record_var_a1 *)D_8007AFF8)->field_74 = temp_v0_3->position.y;
        *((u8 *) (((char *) D_8007AFF8) + 0x3C)) = 3U;
        var_a1_2 = D_8007AFF8;
        ((__repair_record_var_a1 *)D_8007AFF8)->field_78 = temp_v0_3->position.z;

        *((s32 *) (((char *) var_a1_2) + 0x44)) |= 0x40;

        func_802776D8(5);
        return;
      }
      return;
    }

    goto block_46;
  }
  {
    reset:
    ((__repair_record_var_a1 *) var_a1)->field_22 = temp_v0;
    temp_v1_2 = ((__repair_record_var_a1 *) var_a1)->field_C;
    ((__repair_record_var_a1 *) var_a1)->field_44 &= 0xBFFFFFFF;
    if (temp_v1_2 != 0)
    {
      if (((__repair_record_var_a1 *) var_a1)->field_10 == 0)
      {
        ((__repair_record_var_a1 *) var_a1)->field_10 = temp_v1_2;
      }
      *((s32 *) (((char *) D_8007AFF8) + 0x44)) |= 0x40;
      func_8026F800(*((u8 *) (((char *) D_8007AFF8) + 0x3B)));
      return;
    }
    origin = &D_80075568;
    reference = (MoveVec *)((char *)D_8006A4FC + 0x24);
    ((__repair_record_var_a1 *)var_a1)->field_70 = origin->position.x;
    ((__repair_record_var_a1 *)var_a1)->field_74 = origin->position.y;
    ((__repair_record_var_a1 *)var_a1)->field_78 = origin->position.z;
    sp30.x = origin->position.x;
    temp_ft0 = origin->position.y + *(f32 *)0x213F50;
    sp30.z = origin->position.z;
    sp30.y = temp_ft0;
    sp20.x = reference->x;
    __base_D_212078 = D_212078;
    sp20.y = (reference->y + *(f32 *)(__base_D_212078 + ((__repair_record_var_a1 *)var_a1)->field_40 * 0x6C + 0x30)) + *(f32 *)0x213F54;
    if (((__repair_record_var_a1 *)var_a1)->field_40 == 0x1F)
    {
      sp30.y = temp_ft0 + *(f32 *)0x213F58;
    }
    sp20.z = reference->z;
    temp_fv0f = *(f32 *)0x213F5C;
    temp_fv0 = ((__repair_record_var_a1 *) var_a1)->field_6C;
    D_8007B0A4 = temp_fv0;
    if (temp_fv0 == temp_fv0f)
    {
      func_8026FCC4(sp20, sp30, *(f32 *)0x213F60);
      return;
    }
    ((__repair_record_var_a1 *) var_a1)->field_6C = temp_fv0f;
    temp_a0_2 = ((__repair_record_var_a1 *) var_a1)->field_48 & 0x1000;
    ((__repair_record_var_a1 *) var_a1)->field_44 &= ~0x400;
    if (temp_a0_2 != 0)
    {
      D_8007B0A4 = *((f32 *) 0x213F64);
    }
    if (D_8007B0A4 == 0.0f)
    {
      ((__repair_record_var_a1 *) var_a1)->field_44 |= 0x40000000;
    }
    if (func_80276148() & 0xFFFF)
    {
      if ((*((s32 *) (((char *) D_8007AFF8) + 0x44))) & 0x01000000)
      {
        void *var_a1_2;
        if (temp_s4 != 3)
        {
          block_46:
          func_80270090(0xB);
          return;
        }
        temp_v0_2 = func_80292344(*((s16 *) (((char *) D_8007AFF8) + 0x16)));
        temp_s1 = temp_v0_2;
        temp_s0 = temp_v0_2;
        func_8029224C();
        temp_v0_3 = &D_80036944[temp_s0];
        ((__repair_record_var_a1 *)D_8007AFF8)->field_70 = temp_v0_3->position.x;
        ((__repair_record_var_a1 *)D_8007AFF8)->field_74 = temp_v0_3->position.y;
        *((u8 *) (((char *) D_8007AFF8) + 0x3C)) = temp_s4;
        var_a1_2 = D_8007AFF8;
        *((s16 *) (((char *) D_8007AFF8) + 0x1A)) = temp_s1;
        *((u16 *) (((char *) D_8007AFF8) + 0x18)) = (u16) temp_s1;
        ((__repair_record_var_a1 *)D_8007AFF8)->field_78 = temp_v0_3->position.z;
        {
*((s32 *) (((char *) var_a1_2) + 0x44)) |= 0x40;
func_802776D8(5);
return;
}
      }
      __base_D_209890 = D_209890;
      if ((*((s16 *) (((char *) ((D_80074BB0 * 0x34) + __base_D_209890)) + 0x18))) == 0)
      {
        if (!(D_8007B0A4 > 0.0f))
        {
          D_8007B0A4 = 0.0f;
          goto block_54;
        }
        *((s32 *) (((char *) D_8007AFF8) + 0x44)) &= 0xBFFFFFFF;
        goto block_19;
      }
      block_54:
      if (D_8007B0A4 > 0.0f)
      {
        *((s32 *) (((char *) D_8007AFF8) + 0x44)) &= 0xBFFFFFFF;
        if ((((((func_80276148((s32) D_8007AFF8) & 0xFFFF) != 9) && (((u32) (func_80276148() & 0xFFFF)) >= 7U)) && (!((*((s32 *) (((char *) D_8007AFF8) + 0x48))) & 0x800))) && ((*((s8 *) (((char *) D_8007AFF8) + 0x4F))) == 0)) && ((func_80113AD0() & 0x7F) >= 0x3D))
        {
          *((s8 *) (((char *) D_8007AFF8) + 0x4F)) = (s8) ((func_80113AD0() & 3) + 2);
          *((u16 *) (((char *) D_8007AFF8) + 0x22)) = (u16) D_8007B0A2;
          *((u16 *) (((char *) D_8007AFF8) + 0x18)) = (u16) D_8007B0A2;
        }
        if ((func_80276148() & 0xFFFF) != 9)
        {
          temp_v0_4 = *((s32 *) (((char *) D_8007AFF8) + 0xC));
          if (temp_v0_4 != 0)
          {
            *((s32 *) (((char *) D_8007AFF8) + 0x10)) = temp_v0_4;
            return;
          }
          goto block_19;
        }
        *((u16 *) (((char *) D_8007AFF8) + 0x22)) = (u16) D_8007B0A2;
        *((u16 *) (((char *) D_8007AFF8) + 0x18)) = (u16) D_8007B0A2;
        return;
      }

      *((u8 *) (((char *) D_8007AFF8) + 0x3C)) = 4U;
      *((s32 *) (((char *) D_8007AFF8) + 0x44)) &= ~0x40;
      if ((((((func_80276148((s32) D_8007AFF8) & 0xFFFF) != 1) || ((((temp_fs0 = func_80272260(), func_80272214(*((f32 *) 0x213F68)) != (*((f32 *) 0x213F6C)))) && (!(temp_fs0 < D_8007B00C))) && (!(D_8007B010 < temp_fs0)))) && (((func_80276148() & 0xFFFF) != 2) || ((((temp_fs0_2 = func_80272260(), func_80272214(*((f32 *) 0x213F70)) != (*((f32 *) 0x213F74)))) && (!(temp_fs0_2 < D_8007B00C))) && (!(D_8007B010 < temp_fs0_2))))) && (((func_80276148() & 0xFFFF) != 3) || (func_80272214(*((f32 *) 0x213F78)) != (*((f32 *) 0x213F7C))))) && (((func_80276148() & 0xFFFF) != 4) || (func_80272214(*((f32 *) 0x213F80)) != (*((f32 *) 0x213F84)))))
      {
        *((s8 *) (((char *) D_8007AFF8) + 0x4F)) = 0;
        func_802776D8(arg0 & 0xFF);
        func_8026EFD4();
      }
      else
      {
        goto block_19;
      }
    }
    else
    {
      goto block_19;
    }
  }
}


