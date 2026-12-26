typedef struct { u8 pad0[0x54]; u8 cnt; u8 pad1[0x3C]; u16 flag; u16 idx; } S;
extern S *gPlayerActor; extern u8 D_80031EB0[]; void loadWeaponSlot(s32,u8*);
void func_8027D8F4(void) {
 s32 a; S *g=gPlayerActor; u8 *p=D_80031EB0;
 if ((s32)(--g->cnt << 24)<=0) {
  S *h=gPlayerActor;
  p=p+h->idx;
  h->cnt=*p;
  if ((s8)gPlayerActor->cnt != -1) {
   gPlayerActor->idx++;
   if(gPlayerActor->flag==0){gPlayerActor->flag=1;a=0x24;}
   else {gPlayerActor->flag=0;a=0x27;}
   loadWeaponSlot(a,p);
  }
 }
}
