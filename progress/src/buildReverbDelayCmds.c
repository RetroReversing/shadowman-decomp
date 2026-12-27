typedef struct 
{
  u32 w0;
  u32 w1;
} Cmd_80112AB0;
typedef struct 
{
  u8 pad00[0x14];
  void *state;
  f32 ratio;
  s32 upitch;
  f32 delta;
  s32 first;
} Resampler_80112AB0;
typedef struct 
{
  u32 input;
  u32 output;
  s16 ffcoef;
  s16 fbcoef;
  s16 gain;
  f32 rsinc;
  f32 rsval;
  s32 rsdelta;
  f32 rsgain;
  void *lp;
  Resampler_80112AB0 *rs;
} Delay_80112AB0;
typedef struct 
{
  u8 pad00[0x18];
  s16 *input;
} Fx_80112AB0;
Cmd_80112AB0 *loadReverbBuffer(Fx_80112AB0 *, s16 *, s32, s32, Cmd_80112AB0 *);
f32 advanceReverbDelayOffset(Delay_80112AB0 *, s32);
u32 osVirtualToPhysical(void *);
inline static s32 inline_fn(f32 arg0)
{
  return (s32) arg0;
}

/* Emits the audio command list for one reverb delay line: a resampled read when the delay has a resampler, otherwise a plain read. */
Cmd_80112AB0 *buildReverbDelayCmds(Fx_80112AB0 *fx, Delay_80112AB0 *delay, s32 outBuf, s32 inCount, Cmd_80112AB0 *cmds)
{
  s32 ramalign;
  s32 delayLength;
  s16 *ringPtr;
  f32 samplesF;
  f32 pitchRatio;
  f32 resampleDelta;
  f32 unity;
  s32 sampleCount;
  Cmd_80112AB0 *cmd = cmds;
  if (delay->rs)
  {
    delayLength = delay->output - delay->input;
    resampleDelta = advanceReverbDelayOffset(delay, inCount);
    unity = *((f32 *) 0x1023AC);
    resampleDelta /= delayLength;
    resampleDelta = (s32) (resampleDelta * unity);
    resampleDelta = resampleDelta * (*((f32 *) 0x1023B0));
    pitchRatio = (*((f32 *) 0x1023B4)) - resampleDelta;
    samplesF = delay->rs->delta + (pitchRatio * ((f32) inCount));
    sampleCount = inline_fn(samplesF);
    delay->rs->delta = samplesF - ((f32) sampleCount);
    ringPtr = &fx->input[-(delay->output - delay->rsdelta)];
    ramalign = (((s32) ringPtr) & 0x7) >> 1;
    cmd = loadReverbBuffer(fx, ringPtr - ramalign, 0x280, sampleCount + ramalign, cmd);
    do { {
      Cmd_80112AB0 *entry = cmd++;
      entry->w0 = 0x08000000 | ((0x280 + (ramalign << 1)) & 0xFFFF);
      entry->w1 = (outBuf << 16) | ((inCount << 1) & 0xFFFF);
    }
    {
      Cmd_80112AB0 *entry = cmd++;
      entry->w0 = (0x05000000 | ((delay->rs->first & 0xFF) << 16)) | (inline_fn(pitchRatio * unity) & 0xFFFF);
      entry->w1 = osVirtualToPhysical(delay->rs->state);
    }
    delay->rs->first = 0;
    delay->rsdelta += sampleCount - inCount; } while (0);
  }
  else
  {
    do { ringPtr = &fx->input[-delay->output];
    cmd = loadReverbBuffer(fx, ringPtr, outBuf, inCount, cmd); } while (0);
  }
  return cmd;
}
