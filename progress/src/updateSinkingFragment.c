#define FRAG_SINK_SPEED_SCALE (*(f32 *)0x0020E1A8)
#define FRAG_RISE_DIST_SQ (*(f32 *)0x0020E1AC)
#define FRAG_RISE_SPEED_SCALE (*(f32 *)0x0020E1B0)
#define FRAG_BOB_X_UP (*(f32 *)0x0020E1B4)
#define FRAG_BOB_Z_UP (*(f32 *)0x0020E1B8)
#define FRAG_BOB_X_DOWN (*(f32 *)0x0020E1BC)
#define FRAG_BOB_Z_DOWN (*(f32 *)0x0020E1C0)

typedef struct { s32 unk0; s32 unk4; } G52770;
extern G52770 gFragTimeSteps;
extern S_D_80075568_Layout levelTarget;
extern s32 playPositionalSound(s32, void *, s32);
extern f32 distanceSquared3d(void *, void *);

/* Sinks a fragment into the ground for a short run after it is triggered, then
 * rises back while it is far from the level target. Its bob offsets always cycle. */
void updateSinkingFragment(void *fragment)
{
  FragmentSinkObj *obj;
  FragmentSinkState *state;
  f32 step;
  s32 phase;
  S_D_80075568_Position from;
  S_D_80075568_Position to;

  obj = *(FragmentSinkObj **)((char *)fragment + 8);
  state = *(FragmentSinkState **)((char *)obj + 0x6c);
  if (state->sinkFrames != 0)
  {
    if (state->sinkDepth == 0.0f)
    {
      if (*(s16 *)((char *)fragment + 0x14) == 0x211) {
        playPositionalSound(0x1d1, &obj->pos, 0);
      } else {
        playPositionalSound(0x12e, &obj->pos, 0);
      }
    }
    step = gFragTimeSteps.unk4;
    step *= FRAG_SINK_SPEED_SCALE;
    state->sinkFrames--;
    state->sinkDepth += step;
    *(f32 *)&obj->pos.y -= step;
  }
  else
  {
    from = levelTarget.pos;
    to = obj->pos;
    from.y = 0;
    to.y = 0;
    if ((FRAG_RISE_DIST_SQ < distanceSquared3d(&from, &to)) && (state->sinkDepth > 0.0f))
    {
      step = gFragTimeSteps.unk4;
      step *= FRAG_RISE_SPEED_SCALE;
      state->sinkDepth -= step;
      *(f32 *)&obj->pos.y += step;
    }
  }
  if (state->bobPhase > 0)
  {
    obj->bobX += FRAG_BOB_X_UP;
    obj->bobZ += FRAG_BOB_Z_UP;
  }
  else
  {
    obj->bobX -= FRAG_BOB_X_DOWN;
    obj->bobZ -= FRAG_BOB_Z_DOWN;
  }
  phase = state->bobPhase;
  state->bobPhase = phase + 1;
  if ((phase + 1) >= 0x11)
  {
    state->bobPhase = phase - 0x1f;
  }
}
