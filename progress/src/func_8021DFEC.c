typedef struct { u32 w0, w1; } Gfx;
typedef struct {
  u32 type, flags;
  u32 ucode_boot, ucode_boot_size;
  u32 ucode, ucode_size;
  u32 ucode_data, ucode_data_size;
  u32 dram_stack, dram_stack_size;
  u32 output_buff, output_buff_size;
  u32 data_ptr, data_size;
  u32 yield_data_ptr, yield_data_size;
} Task_21DFEC;
extern Gfx *D_800569A4;
extern Gfx *D_8005387C;
extern Gfx *D_80056998;
extern u32 D_800569A8;
extern u32 D_8005699C;
extern s32 D_8002C0F0;
extern s32 D_80075F50;
extern Task_21DFEC D_8002C1C0[];
extern s32 frameBufferIndex;
extern u8 D_80046560[];
extern u8 D_80046630[];
extern u8 D_80047450[];
extern u8 D_800487E0[];
extern u8 D_80049C30[];
extern u8 D_8004A050[];
extern u8 D_8005281F[];
extern u8 D_8005342F[];
extern u32 D_80053880;
extern u8 D_80053910[][0x1888];
s32 allocGfxWords(s32);
#define DL(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
void func_8021DFEC(void)
{
  Task_21DFEC *tab1;
  Task_21DFEC *t;
  DL(D_800569A4++, 0xDF000000, 0);
  DL(D_8005387C++, 0xDE000000, D_800569A8);
  DL(D_80056998++, 0xDF000000, 0);
  DL(D_8005387C++, 0xDE000000, D_8005699C);
  DL(D_8005387C++, 0xE9000000, 0);
  DL(D_8005387C++, 0xDF000000, 0);
  allocGfxWords(1);
  tab1 = D_8002C1C0;
  t = tab1 + frameBufferIndex;
  t->dram_stack = ((u32)D_8005342F >> 4) << 4;
  t->ucode_boot = (u32)D_80046560;
  t->ucode_boot_size = (u32)D_80046630 - (u32)D_80046560;
  if ((D_8002C0F0 & 2) || (D_80075F50 & 0x10)) {
    t->ucode = (u32)D_800487E0;
    t->ucode_data = (u32)D_8004A050;
  } else {
    t->ucode = (u32)D_80047450;
    t->ucode_data = (u32)D_80049C30;
  }
  {
    Task_21DFEC *base = D_8002C1C0;
    Task_21DFEC *t2;
    u32 *start;
    t2 = &base[frameBufferIndex];
    start = &D_80053880;
    t2->data_ptr = (u32)D_80053910[frameBufferIndex];
    t2->data_size = (u32)D_8005387C - *start;
    t2->yield_data_ptr = ((u32)D_8005281F >> 4) << 4;
    t2->yield_data_size = 0xC00;
  }
}
