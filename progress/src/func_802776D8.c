f32 func_80236880(); void setPlayerState(u8); extern char gWeaponTable[]; extern void *gPlayerMotion; extern void *gPlayerActor;
void func_802776D8(s32 arg0) {
char *__base_D_212078; f32 sp10[3]; f32 temp_fv0,temp_fv1,var_fv1f; u8 var_a0; void *temp_v1;
sp10[0]=*(f32 *)((char *)gPlayerActor+0x70); sp10[1]=*(f32 *)((char *)gPlayerActor+0x74); sp10[2]=*(f32 *)((char *)gPlayerActor+0x78);
temp_fv0=func_80236880((char *)gPlayerMotion+0x24,sp10);
var_fv1f=*(f32 *)0x2142cc; temp_fv1=*(f32 *)((char *)gPlayerMotion+0x1c)-temp_fv0;
*(s16 *)((char *)gPlayerActor+0x2c)=(s16)(s32)temp_fv0;
if(temp_fv1>0.0f) var_fv1f=*(f32 *)0x2142d0;
__base_D_212078=gWeaponTable; temp_v1=*(u8 *)((char *)gPlayerActor+0x40)*0x6c+__base_D_212078;
var_a0=*(u8 *)((char *)temp_v1+0xd); if(*(s32 *)((char *)gPlayerActor+0x44)&0x40)var_a0=*(u8 *)((char *)temp_v1+0xe);
*(u8 *)((char *)gPlayerActor+0x5c)=var_a0; if(temp_fv1<var_fv1f)*(u8 *)((char *)gPlayerActor+0x5c)=-(s32)var_a0;
setPlayerState((u8)arg0); *(u8 *)((char *)gPlayerActor+0x54)=*(u8 *)((char *)((*(u8 *)((char *)gPlayerActor+0x40)*0x6c+__base_D_212078))+0x44);
}
