s32 randomInt();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern char effectMatrices[];
extern char effectAnchor[];
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_80267A40(void)
{
  s32 r = inline_fn(randomInt() % 3);
  switch (r) {
    case 0:
      queueEffectRequest(effectAnchor, effectMatrices, 0x2D, 0, 0x14, 2);
      break;
    case 1:
      queueEffectRequest(effectAnchor, effectMatrices, 0x2E, 0, 0x14, 2);
      break;
    case 2:
    default:
      queueEffectRequest(effectAnchor, effectMatrices, 0x2F, 0, 0x14, 2);
      break;
  }
}
