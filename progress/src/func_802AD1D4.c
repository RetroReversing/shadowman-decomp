typedef struct { f32 x,y,z; } Vec3;
void func_802A7CD4(void *); void sweepSegmentAgainstMesh(Vec3*,Vec3*,f32);
extern s32 sweepState[]; extern s32 sweepFilterFlags;
void func_802AD1D4(void *arg0) {
 Vec3 a,b,c; s32 *base; f32 x,y;
 func_802A7CD4(arg0);
 x=*(f32*)0x216658; y=*(f32*)0x21665C;
 *(s32*)((s8*)arg0+0x40)=7;
 *(f32*)((s8*)arg0+0x20)=x; *(f32*)((s8*)arg0+0x34)=y;
 a=*(Vec3*)((s8*)arg0+0x6C);
 a.x*=*(f32*)0x216660; a.y*=*(f32*)0x216660; a.z*=*(f32*)0x216660;
 c=*(Vec3*)((s8*)arg0+0x54); b=c;
 sweepFilterFlags=1;
 c.x+=a.x; c.y+=a.y; c.z+=a.z;
 sweepSegmentAgainstMesh(&b,&c,16.0f);
 base=sweepState;
 if (*(s32*)((s8*)base+0x78)==1) *(s32*)((s8*)arg0+0xC)=*(s32*)((s8*)*(s32*)((s8*)base+0x8C)+0x1C)+((u16*)*(s32*)((s8*)base+0x90))[4]*0x10;
 else *(s32*)((s8*)arg0+0xC)=0;
}

