s32 setEffectMode(s32, s32, s32, s32, s32);
s32 spawnEffectNode(void *, f32 *, void *, s32, s32, s32);
extern void *leadAimEffectDefA;
extern void *D_8004599C;
extern f32 levelTarget[];

/* If the node in D_8004599C exists, spawns the lead-aim effect at its position relative to levelTarget, then sets the effect mode. */
void spawnLeadAimEffectAtNode(void)
{
  f32 offset[3];
  f32 *node;
  if (D_8004599C != NULL)
  {
    node = D_8004599C;
    offset[0] = node[9] - levelTarget[0];
    offset[1] = node[10] - levelTarget[1];
    offset[2] = node[11] - levelTarget[2];
    spawnEffectNode(D_8004599C, offset, &leadAimEffectDefA, 0, 1, 0);
    setEffectMode(1, 0xA, 0xFF, 0xFF, 0xFF);
  }
}
