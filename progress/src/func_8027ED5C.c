#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomInt();
s32 func_8023A0DC(f32,f32,f32,s32*,void*);
s32 transformPointByMatrix();
f32 func_802759C4(f32);
s32 spawnEffectNode();
extern char D_2178AC[]; extern void *gPlayerMotion; extern char effectTarget[]; extern s32 D_8007AF84; extern void *gPlayerActor;
void func_8027ED5C(void) {
 char sp18[0x10]; s32 sp28[3]; f32 sp38[3];
 f32 temp_fa0,temp_fa0_2,temp_fs0,temp_fs0_2,temp_fv1;
 s32 temp_v1; s16 divisor; f32 *hero;
  f32 temp;
 sp28[0]=0; sp28[1]=0; sp28[2]=0;
 transformPointByMatrix(D_8007AF84,1,sp28,sp18);
 temp_fa0=*(f32*)0x21485C;
 func_8023A0DC(temp_fa0,temp_fa0,6.0f,sp28,gPlayerMotion+0x34);
 divisor=60;
 temp_fs0=(f32)((s32)(randomInt()%divisor)+1);
 temp_v1=(s32)(randomInt()%divisor);
 temp_fv1=*(f32*)0x214860;
 temp_fs0_2=temp_fs0-temp_fv1;
 hero=(f32*)&effectTarget;
 sp38[0]=(hero[9]-(*(f32*)((s8 *)gPlayerMotion + 0x24)))+temp_fs0_2;
 temp = (f32)(temp_v1+1)-temp_fv1;
 temp_fa0_2=((hero[10]-(*(f32*)((s8 *)gPlayerMotion + 0x28)))-*(f32*)0x214864)+temp;
 sp38[1]=temp_fa0_2;
 sp38[2]=(hero[11]-(*(f32*)((s8 *)gPlayerMotion + 0x2C)))-temp_fs0_2;
 sp38[1]=func_802759C4(temp_fa0_2);
 spawnEffectNode(sp18,sp38,D_2178AC,0,1,(s32)(*(u8*)((s8 *)gPlayerActor + 0x40)));
}
