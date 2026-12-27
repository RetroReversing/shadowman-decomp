#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
s32 randomInt(void); s32 gameFlagIsSet(M2C_UNK);
typedef struct { unsigned char pad_0[28]; float field_1C; unsigned char pad_20[72]; void * field_68; unsigned char pad_6C[14]; short field_7A; } __repair_record_obj;
/* Advances an object's sway phase and re-rolls its actor's swing angle with random kicks. */ void updateRandomSwayPhase(void *entry) {
 void *obj,*actor; f32 value;
 obj=M2C_FIELD(entry,void **,8);
 if(((__repair_record_obj*)obj)->field_7A!=1 && gameFlagIsSet(0xA4)==0)return;
 value=((__repair_record_obj*)obj)->field_1C; actor=M2C_FIELD(((__repair_record_obj*)obj)->field_68,void **,0x10);
 { f32 bound=*(f32 *)0x202E98; while(value<bound){value+=*(f32 *)0x202E9C;((__repair_record_obj*)obj)->field_1C=value;} }
 value=((__repair_record_obj*)obj)->field_1C;
 { f32 period=*(f32 *)0x202EA0; while(period<value){value-=period;((__repair_record_obj*)obj)->field_1C=value;} }
 if(((__repair_record_obj*)obj)->field_1C>0.0f){
  {f32 cur=M2C_FIELD(actor,f32 *,0x1C); f32 step=*(f32 *)0x202EA4; M2C_FIELD(actor,f32 *,0x18)=*(f32 *)0x202EA8; M2C_FIELD(actor,f32 *,0x1C)=cur+step; if(randomInt()&1)M2C_FIELD(actor,f32 *,0x1C)=M2C_FIELD(actor,f32 *,0x1C)+step;}
  {f32 cur2=M2C_FIELD(actor,f32 *,0x1C); f32 limit=*(f32 *)0x202EAC;if(limit<cur2)M2C_FIELD(actor,f32 *,0x1C)=limit;}
 }else{
  M2C_FIELD(actor,f32 *,0x18)=0.0f;((__repair_record_obj*)obj)->field_1C=0.0f;M2C_FIELD(actor,f32 *,0x1C)=*(f32 *)0x202EB0;
  if(randomInt()&1)M2C_FIELD(actor,f32 *,0x1C)=M2C_FIELD(actor,f32 *,0x1C)+*(f32 *)0x202EB4;else M2C_FIELD(actor,f32 *,0x1C)=M2C_FIELD(actor,f32 *,0x1C)-*(f32 *)0x202EB8;
 }
}
