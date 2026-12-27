typedef struct { s32 w[20]; } S_80103170_Blk;
extern S_80103170_Blk *D_8002D210;
extern S_80103170_Blk D_800597C8;
extern s32 osTvType;
extern s16 D_8001E404[];
extern char D_800278A0[];
void setViCurrentContext(void *);
void osViBlack(s32);
/* Restores the saved video block if one is set, points the video setup at the TV-type entry, then blanks the screen with osViBlack. */ void blankVideoOutput(void)
{
  if (D_8002D210 != 0)
  {
    *D_8002D210 = D_800597C8;
  }
  setViCurrentContext(D_800278A0 + (D_8001E404[osTvType] * 0x50));
  osViBlack(1);
}
