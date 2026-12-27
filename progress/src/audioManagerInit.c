typedef struct ALLink_s
{
  struct ALLink_s *next;
  struct ALLink_s *prev;
} ALLink;
typedef struct 
{
  ALLink node;
  s32 startAddr;
  u32 lastFrame;
  char *ptr;
} AMDMABuffer;
typedef struct 
{
  u32 type;
  u32 flags;
  u64 *ucode_boot;
  u32 ucode_boot_size;
  u64 *ucode;
  u32 ucode_size;
  u64 *ucode_data;
  u32 ucode_data_size;
  u64 *dram_stack;
  u32 dram_stack_size;
  u64 *output_buff;
  u64 *output_buff_size;
  u64 *data_ptr;
  u32 data_size;
  u64 *yield_data_ptr;
  u32 yield_data_size;
} OSTaskT;
typedef struct 
{
  void *acmd[2];
  s16 *data;
  s32 unkC;
  OSTaskT *task;
  s32 unk14;
  void *mq;
} AMInfo;
typedef struct 
{
  s32 maxVVoices;
  s32 maxPVoices;
  s32 maxUpdates;
  s32 maxFXbusses;
  void *dmaproc;
  void *heap;
  s32 outputRate;
} ALSynConfigT;
typedef struct 
{
  u32 outputRate;
  u32 framesPerField;
  u32 maxACMDSize;
} amConfigT;
void alLink(ALLink *, ALLink *);
void *poolAlloc(s32, s32, void *, s32, s32);
void audioSynthInitOnce(void *, ALSynConfigT *);
s32 aiSetOutputRate(u32);
void createThread(void *, s32, s32, s32);
void osSendMesg(void *, s32, s32);
void osCreateMesgQueue(void *, void *, s32);
extern char D_10AF18[];
extern char D_10B31C[];
extern u64 ucodeBootStart[];
extern u64 ucodeBootEnd[];
extern char D_080046630[];
extern u64 D_80049970[];
extern s32 D_8004E060;
extern s32 D_8004E064;
extern AMInfo D_8004E070[];
extern char D_8004E0CC[];
extern volatile u8 gAudioDmaState[];
extern AMDMABuffer D_8004E130[];
extern char D_8004E5E0[];
extern char D_8004E608[];
extern char gAudioDmaQueue[];
extern char D_8004EAF8[];
extern char D_8004EB10[];
extern char D_8004EB28[];

/* Sets up the audio manager: sizes the output buffer from the frame rate, allocates the DMA buffer pool,
 * the ACMD and sample buffers, and the three audio task descriptors, then creates the message queues. */
void audioManagerInit(ALSynConfigT *synth, s32 pri, amConfigT *amConfig)
{
  s32 i;
  f32 fsize;
  gAudioDmaState[0] = 0;
  synth->dmaproc = D_10B31C;
  __repair_rows: {
    synth->outputRate = aiSetOutputRate(amConfig->outputRate);
    {
      s32 fpf = amConfig->framesPerField;
      f64 d = fpf;
      if (fpf < 0)
      {
        d += *((f64 *) 0x100790);
      }
      fsize = (((f32) d) * ((f32) synth->outputRate)) * (*((f32 *) 0x100798));
    }
    D_8004E060 = (s32) fsize;
    if (((f32) D_8004E060) < fsize)
    {
      if (1)
      {
        D_8004E060++;
      }
    }
    if (D_8004E060 & 0xF)
    {
      D_8004E060 = (D_8004E060 & (~0xF)) + 0x10;
    }
    audioSynthInitOnce(D_8004E0CC, synth);
    D_8004E130[0].node.prev = 0; D_8004E130[0].node.next = 0;
    for (i = 0; i < 0x3B; i++)
    {
      alLink(&D_8004E130[i + 1].node, &D_8004E130[i].node);
      D_8004E130[i].ptr = poolAlloc(0, 0, synth->heap, 1, 0x300);
    }

  }
if (0) goto __repair_rows;
  D_8004E130[i].ptr = poolAlloc(0, 0, synth->heap, 1, 0x300); for (i = 0; i < 2; i++) { D_8004E070[0].acmd[i] = poolAlloc(0, 0, synth->heap, 1, amConfig->maxACMDSize * 8); } D_8004E064 = amConfig->maxACMDSize; for (i = 0; i < 3; i++) { D_8004E070[i].data = poolAlloc(0, 0, synth->heap, 1, D_8004E060 * 4); D_8004E070[i].mq = D_8004EB10; D_8004E070[i].unk14 = 0; D_8004E070[i].task = poolAlloc(0, 0, synth->heap, 1, 0x40); D_8004E070[i].task->type = 2; D_8004E070[i].task->ucode_boot = ucodeBootStart; D_8004E070[i].task->ucode_boot_size = ((u32) (D_8004E5E0 - 0x7FB0)) - ((u32) ucodeBootStart); D_8004E070[i].task->flags = 0; D_8004E070[i].task->ucode = ucodeBootEnd; D_8004E070[i].task->ucode_size = 0x1000; D_8004E070[i].task->ucode_data = D_80049970; D_8004E070[i].task->ucode_data_size = 0x800; D_8004E070[i].task->yield_data_ptr = 0; D_8004E070[i].task->yield_data_size = 0; D_8004E070[i].task->dram_stack = 0; D_8004E070[i].task->dram_stack_size = 0; D_8004E070[i].task->output_buff = 0; D_8004E070[i].task->output_buff_size = 0; } osCreateMesgQueue(D_8004EAF8, D_8004E5E0, 0xA); 
  osCreateMesgQueue(D_8004EB10, D_8004E608, 0xA);
  osCreateMesgQueue(gAudioDmaQueue, D_8004EB28, 0x3C);
  createThread(D_10AF18, 0x200, 0x7A, 0xA);
  osSendMesg(D_8004EAF8, 4, 1);
}
