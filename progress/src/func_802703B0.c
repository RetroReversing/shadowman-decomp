s32 getPathSearchDepth(void); extern s32 pathNodes; extern void *gPlayerMotion; extern void *gPlayerActor;
typedef struct { unsigned char pad[36]; float a,b,c;} R;
void func_802703B0(s16 arg0){s32 op;void *t;void **base;int temp;u32 idx;idx=(u16)arg0;base=&gPlayerMotion;(void)gPlayerActor;getPathSearchDepth();op=pathNodes;temp=(idx*0x34)+op;t=(void*)temp;((R*)*base)->a=*(f32*)((s8*)t+4);((R*)*base)->b=*(f32*)((s8*)t+8)+*(f32*)0x213f48;((R*)*base)->c=*(f32*)((s8*)t+0xc);*(s16*)((s8*)gPlayerActor+0x16)=arg0;}
