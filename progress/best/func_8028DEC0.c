s32 func_80113AD0(void); s32 func_802776D8(u8, void*); typedef struct { s32 pad; f32 x,y,z; u8 rest[0x24]; } Entry;
extern Entry *D_80036944; extern void *D_8007AFF8;
void func_8028DEC0(void) {
 void *p; s16 *list; s32 idx; s32 id; Entry *entry; f32 x,y,z;
 p=D_8007AFF8; list=*(s16**)((u8*)p+0xC); *(s16*)((u8*)p+0x96)=1;
 if(list) {
   idx=(u32)func_80113AD0() % (u32)*(u16*)((u8*)D_8007AFF8+0x94);
   list += (s16)idx;
   id=*list;    x=D_80036944[id].x; *(f32*)((u8*)D_8007AFF8+0xB0)=x;
   y=D_80036944[id].y; *(u16*)((u8*)D_8007AFF8+0x90)=*list;
   z=D_80036944[id].z;
   *(s16*)((u8*)D_8007AFF8+0xA2)=0x1E;
   *(f32*)((u8*)D_8007AFF8+0xB4)=y;
   *(s16*)((u8*)D_8007AFF8+0x9E)=0; *(s16*)((u8*)D_8007AFF8+0x92)=0;
   *(f32*)((u8*)D_8007AFF8+0x70)=*(f32*)((u8*)D_8007AFF8+0xB0);
   *(f32*)((u8*)D_8007AFF8+0xB8)=z;
   *(f32*)((u8*)D_8007AFF8+0x74)=*(f32*)((u8*)D_8007AFF8+0xB4);
   *(f32*)((u8*)D_8007AFF8+0xD0)=*(f32*)0x2154F4;
   *(s32*)((u8*)D_8007AFF8+0x44)=*(s32*)((u8*)D_8007AFF8+0x44)&~0x40;
   *(f32*)((u8*)D_8007AFF8+0x78)=*(f32*)((u8*)D_8007AFF8+0xB8);
   func_802776D8(*(u8*)((u8*)D_8007AFF8+0x3B),D_8007AFF8);
   *(s16*)((u8*)D_8007AFF8+0x9E)=1;
 }
}
