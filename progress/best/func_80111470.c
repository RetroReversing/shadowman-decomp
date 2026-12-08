typedef struct EnvParam EnvParam;
typedef struct EnvFilter EnvFilter;
struct EnvParam
{
  EnvParam *next;
  s32 time;
  s16 type;
  s16 unityPitch;
  union 
  {
    s32 value;
    void *pointer;
    struct 
    {
      s16 high;
      s16 low;
    } halves;
  } arg;
  union 
  {
    s32 duration;
    struct 
    {
      s16 volume;
      u8 pan;
      u8 mix;
    } start;
  } payload;
  s32 startDuration;
  s32 wave;
};
struct EnvFilter
{
  EnvFilter *source;
  s32 unk04;
  void (*setParam)(EnvFilter *, s32, s32);
  u8 pad0C[12];
  s16 pan;
  s16 volume;
  s16 left;
  s16 right;
  u16 dry;
  u16 wet;
  u16 leftFrac;
  s16 leftRate;
  s16 leftTarget;
  u16 rightFrac;
  s16 rightRate;
  s16 rightTarget;
  s32 elapsed;
  s32 duration;
  s32 needsUpdate;
  EnvParam *head;
  EnvParam *tail;
};
extern char D_001021E0[];
extern char D_001021E4[];
extern s16 D_800275B0[];
extern void *D_80027410;
void func_80116750(char *, char *, s32);
void func_80110964(EnvParam *);
void _freePVoice(void *, void *);
s32 func_801119BC(EnvFilter *, s16 *, u16 *, s32, s32, s32);
f32 func_80111FC8(f32, s32, s32, s32);
s32 func_80111470(EnvFilter *env, volatile unsigned int unused, s32 count, s32 offset, s32 cmd)
{
  s16 first;
  u16 buf;
  s32 lastTime = offset;
  s32 delta;
  s32 v;
  EnvParam *param_1;
  EnvParam *param_2;
  EnvParam *param_3;
  EnvParam *param_4;
  EnvParam *param_5;
  EnvFilter *source;
  buf = 0;
  first = 0;
  if (env->head != NULL)
  {
    do
    {
      s32 oldTime = lastTime;
      lastTime = env->head->time;
      delta = lastTime - oldTime;
      if (count < delta)
      {
        break;
      }
      if (delta < 0)
      {
        func_80116750(D_001021E0, D_001021E4, 0x67);
      }
      if (delta > 160)
      {
        func_80116750(D_001021E0, D_001021E4, 0x68);
      }
      switch (env->head->type)
      {
        case 13:
          param_1 = env->head;
          if (param_1->unityPitch)
        {
          env->setParam(env, 8, 0);
        }
          env->setParam(env, 5, param_1->wave);
          env->setParam(env, 9, 0);
          env->needsUpdate = 1;
          env->elapsed = 0;
          env->duration = param_1->startDuration;
          v = param_1->payload.start.volume;
          env->volume = (v * v) >> 15;
          env->pan = param_1->payload.start.pan;
          env->dry = D_800275B0[param_1->payload.start.mix];
          env->wet = D_800275B0[127 - param_1->payload.start.mix];
          if (param_1->startDuration != 0)
        {
          env->left = 1;
          env->right = 1;
        }
        else
        {
          env->left = (env->volume * D_800275B0[env->pan]) >> 15;
          env->right = (env->volume * D_800275B0[127 - env->pan]) >> 15;
        }
          source = env->source;
          if (source != NULL)
        {
          source->setParam(source, 7, param_1->arg.value);
        }
          break;

        case 11:

        case 12:

        case 16:
          cmd = func_801119BC(env, &first, &buf, delta, offset, cmd);
          if (env->elapsed >= env->duration)
        {
          env->leftTarget = (env->volume * D_800275B0[env->pan]) >> 15;
          env->rightTarget = (env->volume * D_800275B0[127 - env->pan]) >> 15;
          env->left = env->leftTarget;
          env->elapsed = env->duration;
          env->right = env->rightTarget;
        }
        else
        {
          env->left = (s16) func_80111FC8(env->left, env->elapsed, env->leftRate, env->leftFrac);
          env->right = (s16) func_80111FC8(env->right, env->elapsed, env->rightRate, env->rightFrac);
        }
          if (env->left == 0)
        {
          env->left = 1;
        }
          if (env->right == 0)
        {
          env->right = 1;
        }
        {
          EnvParam *panParam = env->head;
          if (panParam->type == 12)
          {
            env->pan = panParam->arg.halves.low;
          }
        }
          if (env->head->type == 11)
        {
          EnvParam *volumeParam = *((EnvParam * volatile *) (&env->head));
          s32 volume;
          env->elapsed = 0;
          volume = volumeParam->arg.value;
          env->volume = (volume * volume) >> 15;
          env->duration = volumeParam->payload.duration;
        }
        {
          EnvParam *mixParam = env->head;
          if (mixParam->type == 16)
          {
            env->dry = D_800275B0[mixParam->arg.value];
            env->wet = D_800275B0[127 - mixParam->arg.value];
          }
        }
          env->needsUpdate = 1;
          break;

        case 14:
          param_2 = env->head;
          if (param_2->unityPitch)
        {
          env->setParam(env, 8, 0);
        }
          env->setParam(env, 5, param_2->arg.value);
          env->setParam(env, 9, 0);
          break;

        case 15:
          do
        {
          cmd = func_801119BC(env, &first, &buf, delta, offset, cmd);
          env->setParam(env, 4, 0);
        }
        while (0);
          break;

        case 0:
          param_3 = env->head;
          *((s32 *) (((u8 *) param_3->arg.pointer) + 0xD8)) = 0;
          _freePVoice(D_80027410, param_3->arg.pointer);
          break;

        default:
          cmd = func_801119BC(env, &first, &buf, delta, offset, cmd);
          param_4 = env->head;
          env->setParam(env, param_4->type, param_4->arg.value);
          break;

      }

      count -= delta;
      param_5 = env->head;
      buf += 2 * delta;
      env->head = param_5->next;
      if (env->head == NULL)
      {
        env->tail = NULL;
      }
      func_80110964(param_5);
    }
    while (env->head != NULL);
  }
  cmd = func_801119BC(env, &first, &buf, count, offset, cmd);
  if (env->elapsed > env->duration)
  {
    env->elapsed = env->duration;
  }
  return cmd;
}

