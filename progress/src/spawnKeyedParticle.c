typedef struct { s32 x,y,z; } Vec3;
void *allocParticle(s32, s32, void *);
void *allocZeroed(s32, s32, s32);
extern s32 D_80036C30;
/* Spawns a particle at pos with a zeroed keyframe block holding startKey and endKey, and sets its radius; returns the particle or NULL. */ void *spawnKeyedParticle(s32 arg0, s32 arg1, Vec3 *pos, s32 arg3, Vec3 *startKey, Vec3 *endKey, f32 radius) {
 void *particle; void *keyframes;
 particle=allocParticle(arg0,arg1,&D_80036C30);
 if (particle != 0) {
  keyframes=allocZeroed(0x18,2,0);
  *((void **)((char*)particle+0x44))=keyframes;
  if (keyframes != 0) {
   *((s32*)((char*)particle+0x6C))=0x11;
   *((s8*)((char*)particle+0x72))=0;
   *((Vec3*)((char*)particle+0x24))=*pos;
   *((s32*)((char*)particle+0x58))=0;
   *((f32*)((char*)particle+0x50))=radius;
   *((f32*)((char*)particle+0x54))=radius;
   ((Vec3*)keyframes)[0]=*startKey;
   ((Vec3*)keyframes)[1]=*endKey;
  }
 }
 return particle;
}
