typedef struct { s32 x[6]; } E;
extern struct { E tbl[2]; u8 pad0[0x1F4 - 0x30]; f32 a; f32 b; f32 c; u8 pad1[0x0C]; f32 d; f32 e; f32 f; } cameraState;
extern s32 slotPhase;
/* Loads the camera preset named by the record's second word into cameraState, sets slotPhase to 2, and returns the record advanced past its 8-byte header. */ char *loadCameraPresetRecord(char *record)
{
  E *presetTable = cameraState.tbl;
  f32 *preset = (f32 *)&presetTable[((s32 *)record)[1]];
  cameraState.a = preset[2];
  cameraState.b = preset[3];
  cameraState.c = preset[4];
  cameraState.d = preset[5];
  cameraState.e = preset[6];
  slotPhase = 2;
  cameraState.f = preset[7];
  return record + 8;
}
