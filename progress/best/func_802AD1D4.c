typedef struct { f32 x,y,z; } Vec3;
void func_802A7CD4(void); void func_802401D0(Vec3*,Vec3*,s32);
extern s32 D_8006A510[]; extern s32 D_8006A5B4;
void func_802AD1D4(void *arg0) {
 Vec3 a,b,c; s32 *base; f32 x,y;
 do { func_802A7CD4(); } while (0);
 x=*(f32*)0x216658; y=*(f32*)0x21665C;
 *(s32*)((s8*)arg0+0x40)=7;
 *(f32*)((s8*)arg0+0x20)=x; *(f32*)((s8*)arg0+0x34)=y;
 a=*(Vec3*)((s8*)arg0+0x6C);
 a.x*=*(f32*)0x216660; a.y*=*(f32*)0x216660; a.z*=*(f32*)0x216660;
 c=*(Vec3*)((s8*)arg0+0x54); b=c;
 c.x+=a.x; c.y+=a.y; c.z+=a.z;
 D_8006A5B4=1; func_802401D0(&b,&c,0x41800000);
 base=D_8006A510;
 if (*(s32*)((s8*)base+0x78)==1) *(s32*)((s8*)arg0+0xC)=*(s32*)((s8*)*(s32*)((s8*)base+0x8C)+0x1C)+((u16*)*(s32*)((s8*)base+0x90))[4]*0x10;
 else *(s32*)((s8*)arg0+0xC)=0;
}
