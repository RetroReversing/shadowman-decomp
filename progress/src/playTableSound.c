s32 playPositionalSound(s16,s32,s32);
extern const s16 D_216BC4[];
void playTableSound(s32 arg0,s32 arg1){s16 x=D_216BC4[arg1];if(x!=-1)playPositionalSound(x,arg0+0x54,0);}
