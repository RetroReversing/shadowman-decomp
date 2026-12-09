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
void *func_8010EED0(s32, s32, void *, s32, s32);
void func_8010EFB0(void *, ALSynConfigT *);
s32 func_80113D80(u32);
void func_801069C0(void *, s32, s32, s32);
void func_80116EB0(void *, s32, s32);
void osCreateMesgQueue(void *, void *, s32);
extern char D_10AF18[];
extern char D_10B31C[];
extern u64 D_80046560[];
extern u64 data_80046630[];
extern u64 D_80046630[];
extern u64 D_80049970[];
extern s32 D_8004E060[];
extern s32 D_8004E064[];
extern AMInfo D_8004E070[];
extern char D_8004E0CC[];
extern volatile u8 D_8004E120[];
extern AMDMABuffer D_8004E130[];
extern char D_8004E5E0[];
extern char D_8004E608[];
extern char D_8004E630[];
extern char D_8004EAF8[];
extern char D_8004EB10[];
extern char D_8004EB28[];
void func_8010AB90(ALSynConfigT *c, s32 pri, amConfigT *amc)
{
  s32 i;
  f32 fsize;
  D_8004E120[0] = 0;
  c->dmaproc = D_10B31C;
  c->outputRate = func_80113D80(amc->outputRate);
  {
    s32 fpf = amc->framesPerField;
    f64 d = fpf;
    if (fpf < 0)
    {
      d += *((f64 *) 0x100790);
    }
    fsize = (((f32) d) * ((f32) c->outputRate)) * (*((f32 *) 0x100798));
  }
  D_8004E060[0] = (s32) fsize;
  if (((f32) D_8004E060[0]) < fsize)
  {
    D_8004E060[0]++;
  }
  if (D_8004E060[0] & 0xF)
  {
    D_8004E060[0] = (D_8004E060[0] & (~0xF)) + 0x10;
  }
  func_8010EFB0(D_8004E0CC, c);
  D_8004E130[0].node.prev = 0;
  D_8004E130[0].node.next = 0;
  for (i = 0; i < 0x3B; i++)
  {
    alLink(&D_8004E130[i + 1].node, &D_8004E130[i].node);
    D_8004E130[i].ptr = func_8010EED0(0, 0, c->heap, 1, 0x300);
  }

  D_8004E130[i].ptr = func_8010EED0(0, 0, c->heap, 1, 0x300);
  for (i = 0; i < 2; i++)
  {
    D_8004E070[0].acmd[i] = func_8010EED0(0, 0, c->heap, 1, amc->maxACMDSize * 8);
  }

  D_8004E064[0] = amc->maxACMDSize;
  for (i = 0; i < 3; i++)
  {
    D_8004E070[i].data = func_8010EED0(0, 0, c->heap, 1, D_8004E060[0] * 4);
    D_8004E070[i].mq = D_8004EB10;
    D_8004E070[i].unk14 = 0;
    D_8004E070[i].task = func_8010EED0(0, 0, c->heap, 1, 0x40);
    D_8004E070[i].task->type = 2;
    D_8004E070[i].task->ucode_boot = D_80046560;
    D_8004E070[i].task->ucode_boot_size = ((u32) data_80046630) - ((char) ((u32) D_80046560));
    D_8004E070[i].task->flags = 0;
    D_8004E070[i].task->ucode = D_80046630;
    D_8004E070[i].task->ucode_size = 0x1000;
    D_8004E070[i].task->ucode_data = D_80049970;
    D_8004E070[i].task->ucode_data_size = 0x800;
    D_8004E070[i].task->yield_data_ptr = 0;
    D_8004E070[i].task->yield_data_size = 0;
    D_8004E070[i].task->dram_stack = 0;
    D_8004E070[i].task->dram_stack_size = 0;
    D_8004E070[i].task->output_buff = 0;
    D_8004E070[i].task->output_buff_size = 0;
  }

  osCreateMesgQueue(D_8004EAF8, D_8004E5E0, 0xA);
  osCreateMesgQueue(D_8004EB10, D_8004E608, 0xA);
  osCreateMesgQueue(D_8004E630, D_8004EB28, 0x3C);
  func_801069C0(D_10AF18, 0x200, 0x7A, 0xA);
  func_80116EB0(D_8004EAF8, 4, 1);
}

