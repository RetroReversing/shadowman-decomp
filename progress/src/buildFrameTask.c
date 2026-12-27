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
extern Gfx *gfxDlPrimary;
extern Gfx *gfxDlMain;
extern Gfx *gfxDlOverlay;
extern u32 D_800569A8;
extern u32 D_8005699C;
extern s32 gDrawFlags;
extern s32 gLastQuantizedValue;
extern Task_21DFEC gFrameTasks[];
extern s32 frameBufferIndex;
extern u8 ucodeBootStart[];
extern u8 ucodeBootEnd[];
extern u8 ucodeText[];
extern u8 ucodeAltText[];
extern u8 ucodeData[];
extern u8 ucodeAltData[];
extern u8 yieldDataBuffer[];
extern u8 dramStackBase[];
extern u32 gfxDlMainStart;
extern u8 frameDataBuffers[][0x1888];
s32 allocGfxCommands(s32);
#define DL(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Ends the main and overlay display lists for this frame, reserves gfx words,
   and fills in the RSP task entry for the current frame buffer. */
void buildFrameTask(void)
{
  Task_21DFEC *tasks;
  Task_21DFEC *task;
  DL(gfxDlPrimary++, 0xDF000000, 0);
  DL(gfxDlMain++, 0xDE000000, D_800569A8);
  DL(gfxDlOverlay++, 0xDF000000, 0);
  DL(gfxDlMain++, 0xDE000000, D_8005699C);
  DL(gfxDlMain++, 0xE9000000, 0);
  DL(gfxDlMain++, 0xDF000000, 0);
  allocGfxCommands(1);
  tasks = gFrameTasks;
  task = tasks + frameBufferIndex;
  task->dram_stack = ((u32)dramStackBase >> 4) << 4;
  task->ucode_boot = (u32)ucodeBootStart;
  task->ucode_boot_size = (u32)ucodeBootEnd - (u32)ucodeBootStart;
  if ((gDrawFlags & 2) || (gLastQuantizedValue & 0x10)) {
    task->ucode = (u32)ucodeAltText;
    task->ucode_data = (u32)ucodeAltData;
  } else {
    task->ucode = (u32)ucodeText;
    task->ucode_data = (u32)ucodeData;
  }
  {
    Task_21DFEC *base = gFrameTasks;
    Task_21DFEC *t2;
    u32 *start;
    t2 = &base[frameBufferIndex];
    start = &gfxDlMainStart;
    t2->data_ptr = (u32)frameDataBuffers[frameBufferIndex];
    t2->data_size = (u32)gfxDlMain - *start;
    t2->yield_data_ptr = ((u32)yieldDataBuffer >> 4) << 4;
    t2->yield_data_size = 0xC00;
  }
}
