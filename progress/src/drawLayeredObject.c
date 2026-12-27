typedef struct { u32 w0; u32 w1; } LGfx;
typedef struct {
  char pad0[0x14];
  u8 *verts;
  char pad18[0x18];
  u16 m30;
  u16 m32;
  char pad34[8];
  union { s32 w; s16 h; u16 uh; } flags;
  u16 m40; u16 m42; u16 m44; u16 m46; u16 m48; u16 m4A;
} LRec;
typedef struct { char pad0[0x64]; LRec *rec; } LObj;
s32 allocTrailVertices();
s32 cullFacesToVisible();
s32 classifyModelClip();
s32 fillStepHeightProbe();
s32 func_8021D4C0();
LGfx *allocGfxCommands();
s32 func_802234F4();
extern s32 gDrawFlags;
extern LGfx *gfxDlMain;
extern LGfx *gfxDlOverlay;
extern LGfx *gfxDlPrimary;
extern s32 stepHeightState;

#define CMD(pkt, a, b) { LGfx *_g = (pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Culls an object's faces and emits up to three display-list layers that draw them with the object's matrix. */ void drawLayeredObject(LObj *obj, u8 arg1)
{
  f32 viewMatrix[4][4];
  LRec *rec = obj->rec;
  u8 *vertPtr;
  s32 faceCount;
  s32 vertexBuf;
  s32 matrixHandle;
  LGfx *dlWrite;

  if (!(gDrawFlags & 4)) {
    return;
  }
  if (rec->flags.w & 0x7F) {
    emitLayeredObjectGfx(obj, rec);
    return;
  }
  if (arg1) {
    s32 pickResult = classifyModelClip(rec, 0, rec->m32);
    if (pickResult == 0) {
      return;
    }
    if (pickResult == 1) {
      arg1 = 0;
    }
  }
  vertPtr = rec->verts;
  faceCount = cullFacesToVisible(obj, rec, vertPtr, rec->m30, rec->flags.h, arg1);
  if (faceCount == 0) {
    return;
  }
  vertexBuf = allocTrailVertices(faceCount);
  if (vertexBuf == 0) {
    return;
  }
  if (rec->flags.uh & 8) {
    lightObjectVertices(obj);
  }
  if (fillStepHeightProbe(stepHeightState + 0x3C, viewMatrix) == 0) {
    return;
  }
  matrixHandle = func_8021D4C0();
  if (matrixHandle == 0) {
    releaseVertexScratch(vertexBuf);
    return;
  }
  mtxFloatToFixed(viewMatrix, matrixHandle);
  if (rec->m40) { LGfx *dl; dl = allocGfxCommands(rec->m40); dlWrite = dl; if (dl == 0) { return; } emitPendingGeometryClear(0x3F); CMD(gfxDlMain++, 0xDE000000, dl); CMD(dlWrite++, 0xDA380000, matrixHandle); vertexBuf = func_802234F4(dlWrite, vertexBuf, rec, vertPtr, rec->m46, 0, 1); vertPtr += rec->m46 * 0x12; }
  if (rec->m42) { LGfx *dl; dl = allocGfxCommands(rec->m42); dlWrite = dl; if (dl == 0) { return; } flushPendingGeometryClear(0x3F); CMD(gfxDlOverlay++, 0xDE000000, dl); CMD(dlWrite++, 0xDA380000, matrixHandle); vertexBuf = func_802234F4(dlWrite, vertexBuf, rec, vertPtr, rec->m48, 1, 1); vertPtr += rec->m48 * 0x12; }
  if (rec->m44) { LGfx *dl; dl = allocGfxCommands(rec->m44); dlWrite = dl; if (dl == 0) { return; } emitGeometryClearCommand(0x3F); CMD(gfxDlPrimary++, 0xDE000000, dl); CMD(dlWrite++, 0xDA380000, matrixHandle); vertexBuf = func_802234F4(dlWrite, vertexBuf, rec, vertPtr, rec->m4A, 2, 1); vertPtr += rec->m4A * 0x12; }
}
