extern u8 gWeaponTable[];
extern u8 *gPlayerActor;
u32 randomInt(void);
s32 updatePlayerTurn(s32);
void setPlayerState(s32);
void stopPlayerEffect(s16, s16);
inline static int inline_fn(u8 arg0, int arg1)
{
  return (arg0 & arg1) * 100;
}

inline static u8 *inline_fn2(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

inline static f32 *inline_fn23(u8 *arg0)
{
  return (f32 *) arg0;
}

/* Unless the player's turn check says otherwise, stops one random effect from the table at arg0 (arg1 entries) when the weapon range test passes, then sets the player state to 10; otherwise sets it to 2. */
void playerTryRandomEffectStop(s32 effectTable, short effectCount)
{
  u8 *__base_D_212078;
  u8 *ent;
  f32 r;
  u16 var;
  if ((updatePlayerTurn(2) & 0xFF) != 1)
  {
    __base_D_212078 = gWeaponTable;
    ent = inline_fn2(__base_D_212078, gPlayerActor[0x40] * 0x6C);
    r = *((f32 *) (gPlayerActor + 0x80));
    var = 2;
    if ((!(r < ((*((f32 *) (ent + 0x14))) * (*((f32 *) (ent + 0x14)))))) && (!(((*((f32 *) (ent + 0x18))) * (*inline_fn23(ent + 0x18))) < r)))
    {
      if (!((*((u32 *) (gPlayerActor + 0x44))) & 0x400))
      {
        u16 var_a1;
        s32 divisor;
        void *temp_v0;
        var_a1 = 0;
        if (((u8) effectCount) >= 2U)
        {
          u16 m;
          divisor = inline_fn(effectCount, 0xFF);
          m = (u16) (((s32) randomInt()) % (divisor - 1));
          var_a1 = m / 100;
        }
        temp_v0 = (void *) (((var_a1 & 0xFFFF) * 4) + effectTable);
        stopPlayerEffect(*((s16 *) ((s8 *) ((void *) (((var_a1 & 0xFFFF) * 4) + effectTable)))), *((s16 *) (((s8 *) temp_v0) + 2)));
        var = 10;
        goto block_7;
      }
    }
    else
    {
      block_7:
      setPlayerState(var);

    }
  }
}
