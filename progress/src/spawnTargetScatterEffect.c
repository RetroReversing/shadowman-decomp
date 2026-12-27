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
s32 mtxMulPoint(f32,f32,f32,s32*,void*);
s32 transformPointByMatrix();
f32 clampToRange400(f32);
s32 spawnEffectNode();
extern char targetScatterEffectDef[]; extern void *gPlayerMotion; extern char levelTarget[]; extern s32 matrixBank; extern void *gPlayerActor;
/* Spawns one effect node at matrix bank slot 1, aimed from the player toward levelTarget with a random scatter on each axis. */
void spawnTargetScatterEffect(void) {
  char spawnPos[0x10]; s32 scratchPoint[3]; f32 aimDir[3];
  f32 fwdOffset, aimY, scatterRaw, scatterX, scatterBias;
  s32 randY; s16 randRange; f32 *target;
  f32 scatterY;
  scratchPoint[0]=0; scratchPoint[1]=0; scratchPoint[2]=0;
  transformPointByMatrix(matrixBank,1,scratchPoint,spawnPos);
  fwdOffset=*(f32*)0x21485C;
  mtxMulPoint(fwdOffset,fwdOffset,6.0f,scratchPoint,gPlayerMotion+0x34);
  randRange=60;
  scatterRaw=(f32)((s32)(randomInt()%randRange)+1);
  randY=(s32)(randomInt()%randRange);
  scatterBias=*(f32*)0x214860;
  scatterX=scatterRaw-scatterBias;
  target=(f32*)&levelTarget;
  aimDir[0]=(target[9]-(*(f32*)((s8 *)gPlayerMotion + 0x24)))+scatterX;
  scatterY=(f32)(randY+1)-scatterBias;
  aimY=((target[10]-(*(f32*)((s8 *)gPlayerMotion + 0x28)))-*(f32*)0x214864)+scatterY;
  aimDir[1]=aimY;
  aimDir[2]=(target[11]-(*(f32*)((s8 *)gPlayerMotion + 0x2C)))-scatterX;
  aimDir[1]=clampToRange400(aimY);
  spawnEffectNode(spawnPos,aimDir,targetScatterEffectDef,0,1,(s32)(*(u8*)((s8 *)gPlayerActor + 0x40)));
}
