void func_8022F7F8(u8 *); void func_8022F8B4(void *); void defragmentCacheSlots(void);
extern u32 D_80000318; extern void *cacheEntries; extern s32 D_8005987C;
void flushCacheEntries(s32 arg0) {
 u8 *p=cacheEntries; u32 i;
 if(D_80000318>0x400000U) return;
 if(!(arg0&0xFF)) {
  for(i=0;i<0x76CU;i++,p+=0x20) if(*(u16 *)(p+6)&2) {
   *(u16 *)(p+6)&=0xFFFE; func_8022F8B4(p); defragmentCacheSlots(); *(u16 *)(p+6)|=1;
  }
  return;
 }
 for(i=0;i<0x76CU;i++,p+=0x20) if(*(u16 *)(p+6)&1) func_8022F7F8(p);
 D_8005987C=0;
}
