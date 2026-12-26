s32 setPlayerState(s32);
f32 playerTurnDelta(void);
s32 func_802722BC();
extern s32 effectMatrices;
extern void *gPlayerActor;
extern volatile unsigned char jtbl_213E60;
s32 func_8026EE9C(s32 arg0)
{
  void *p8007AFF8;
  f32 temp_fv0;
  u16 var_a2;
  u16 var_a3;
  u8 temp_a0;
  u8 temp_v1;
  var_a2 = 0;
  var_a3 = 0;
  if ((*((s16 *) (((char *) (&effectMatrices)) + 0))) != (-1))
  {
    var_a3 = *((u16 *) (((char *) (((*((s16 *) (((char *) (&effectMatrices)) + 0))) * 0x38) + (*((s32 *) (((char *) (&effectMatrices)) + 0x30))))) + 4));
  }
  if ((*((s16 *) (((char *) (&effectMatrices)) + 2))) != (-1))
  {
    var_a2 = *((u16 *) (((char *) (((*((s16 *) (((char *) (&effectMatrices)) + 2))) * 0x38) + (*((s32 *) (((char *) (&effectMatrices)) + 0x30))))) + 4));
  }
  p8007AFF8 = gPlayerActor;
  temp_a0 = (u8) (*((s8 *) (((char *) p8007AFF8) + 0x52)));
  if ((*((s8 *) (((char *) gPlayerActor) + 0x52))) != 0)
  {
    p8007AFF8 = gPlayerActor;
    *((s8 *) (((char *) p8007AFF8) + 0x52)) = (s8) (temp_a0 - 1);
    return 0;
  }
  p8007AFF8 = gPlayerActor;
  temp_v1 = *((u8 *) (((char *) p8007AFF8) + 0x3B));
  if (temp_v1 < 0x12U)
  {
    goto *((void *) (*((u32 *) ((temp_v1 * 4) + (&jtbl_213E60)))));
  }
  if (!((var_a2 & 2) || (var_a3 & 2)))
  {
    return 0;
  }
  temp_fv0 = playerTurnDelta();
  if (((*((f32 *) 0x213EA8)) < temp_fv0) && (temp_fv0 < (*((f32 *) 0x213EAC))))
  {
    func_802722BC();
    p8007AFF8 = gPlayerActor;
    *((s8 *) (((char *) p8007AFF8) + 0x52)) = 0x19;
    setPlayerState(arg0 & 0xFF);
    return 1;
  }
  return 0;
}

