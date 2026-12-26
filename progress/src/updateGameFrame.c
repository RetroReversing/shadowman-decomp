typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad00[0x18];
  s16 unk18;
  u8 pad1A[0x1A];
} S_D_209890;
void func_8010A05C();
void func_8010BB8C();
void checkZoneTriggers(f32, f32, f32);
void func_8023934C();
void readControllerInput(s32 *);
void updateTriggerZones();
void func_8025349C();
void func_802534B0();
void func_8025C2B0();
void func_802610F4();
void func_80274CD0(S_D_209890 *);
void modelSlotRequest();
extern S_D_209890 D_209890[];
extern s32 activeTeam;
extern s32 gInputPressed;
extern s32 D_800305B0;
extern s32 D_800305BC;
extern s32 D_800305F8;
extern u16 D_8003120E;
extern u8 D_80044EB0[];
extern s32 D_800458F0;
extern s32 D_8005276C;
extern s32 gFragDecaySteps;
extern s32 activeModelBank;
extern Vec3 *stepHeightState;
extern s32 currentLevel;
extern s32 D_80074BC8[];
extern s32 D_80074BF0;
extern s32 D_800753E4;
extern S_D_80075568_Layout levelTarget;
extern s32 D_8007AF94;
extern u16 D_8007AFB4;
extern s32 D_8007B000;
extern Vec3 effectAnchorPos;
extern u8 D_8007DB7E;
/* Per-frame driver: updates input and model slots, places the effect target along its path, then runs the level and UI update passes. */ void updateGameFrame(void)
{
  Vec3 stepDelta;
  Vec3 interpPos;
  f32 n;
  s32 stepIdx;
  s32 stepCount;
  u8 *flags;
  if (D_800305F8 == 1)
  {
    func_8025C2B0();
  }
  if (((D_800305B0 == 0) && (D_8005276C >= 5)) && (D_800458F0 == 0))
  {
    if (D_8007DB7E == 0)
    {
      D_800305B0 = 1;
    }
  }
  D_8007AFB4 = D_8003120E;
  if (D_8007B000 > D_8007AF94)
  {
    D_8007AF94 = D_8007B000;
  }
  D_8007B000 = 0;
  D_800305BC = (D_800305BC + 1) % 10;
  D_80074BC8[D_800305BC] = gInputPressed;
 do { readControllerInput(&D_80074BC8[D_800305BC]); modelSlotRequest(activeModelBank, activeTeam, 0); updateTriggerZones(); if (((D_800753E4 == 2) || (D_800753E4 == 5)) || (D_800753E4 == 4)) { checkZoneTriggers(stepHeightState->x, stepHeightState->y, stepHeightState->z); } else { stepCount = gFragDecaySteps; if (stepCount > 0) { stepDelta.x = (levelTarget.pos.x - effectAnchorPos.x) / (f32)stepCount; stepDelta.y = (levelTarget.pos.y - effectAnchorPos.y) / (f32)stepCount; stepDelta.z = (levelTarget.pos.z - effectAnchorPos.z) / (f32)stepCount; interpPos = effectAnchorPos; for (stepIdx = 0; stepIdx < gFragDecaySteps; stepIdx++) { interpPos.x += stepDelta.x; interpPos.y += stepDelta.y; interpPos.z += stepDelta.z; checkZoneTriggers(interpPos.x, interpPos.y, interpPos.z); } } else { checkZoneTriggers(levelTarget.pos.x, levelTarget.pos.y, levelTarget.pos.z); } } func_802534B0(); if (D_209890[currentLevel].unk18 != 0) { func_80274CD0(D_209890); } func_8010A05C(); func_8025349C(); func_8023934C(D_80074BF0); flags = D_80044EB0; if ((*((s32 *) (flags + 0x108))) != 0) { levelTarget.pos.y += *((f32 *) 0x20A198); } func_802610F4(activeTeam); } while (0);
  func_8010BB8C();
  if ((*((s32 *) (flags + 0x108))) != 0)
  {
    levelTarget.pos.y -= *((f32 *) 0x20A19C);
  }
}

