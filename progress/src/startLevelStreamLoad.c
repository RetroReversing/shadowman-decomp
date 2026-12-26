typedef struct { u8 pad[0x28]; u8 *rows; u8 pad2[0xE]; u16 count; } Obj8022F17C;
typedef struct { u8 pad[0x64]; Obj8022F17C *obj; u8 pad2[0x18]; s32 buf; } S80075568;
typedef struct { u8 pad[0x30]; u32 flags; } S80075F20;
extern u8 D_8007DC04;
extern u8 D_8007BD98;
extern s32 currentLevel;
extern s32 D_8004563C;
extern s32 levelStreamStarted;
extern s32 D_80030E54;
extern s32 D_8004AE38;
extern s32 streamBuffers[];
extern S80075568 levelTarget;
extern S80075F20 pendingSpawn;
void func_8023B8B8(void *, s32, s32, void *, void *, s32);
s32 allocCacheBlock(s32);
void func_8022C730(s32, s32, s32);
u8 *memcpy(u8 *, u8 *, s32);
void func_802BFBB0(void *, f32);
void func_802BFAE8(f32);

/* Once per level, queues the level's stream files and cache buffers for the given stream kind, skipping levels 9, 12 and 14. */ /* Once per level, queues the level's stream files and cache buffers for the given stream kind, skipping the bonus levels (9, 12, 14) and the title state. */ void startLevelStreamLoad(u8 streamKind)
{
  s32 fileA;
  s32 fileB;
  s32 streamId;
  if (D_8007DC04 != 5) {
    switch (currentLevel) {
    case 9:
    case 12:
    case 14:
      break;
    default:
      switch (streamKind) {
      case 0:
      case 1:
        if (D_8004563C < 2 && levelStreamStarted == 0) {
          levelStreamStarted = 1;
          if (D_8007BD98 == 0) {
            fileA = 0x84; streamId = 0x17; fileB = 0x85;
          } else {
            fileA = 0x86; streamId = 0x18; fileB = 0x87;
            switch (D_80030E54) {
            case 1: streamId = 0x19; break;
            case 3: streamId = 0x1A; break;
            case 7: streamId = 0x1B; break;
            case 8: streamId = 0x1C; break;
            case 9: streamId = 0x1D; break;
            case 11: streamId = 0x1E; break;
            case 15: streamId = 0x1F; break;
            }
          }
          func_8023B8B8(&D_8004AE38, fileA, fileB, &levelTarget.obj, streamBuffers, 0x8202);
          levelTarget.buf = allocCacheBlock(0x4000);
          func_8022C730(streamId, levelTarget.buf, 1);
          streamBuffers[1] = allocCacheBlock(levelTarget.obj->count << 3);
          memcpy((u8 *)streamBuffers[1], levelTarget.obj->rows, levelTarget.obj->count << 3);
          if (pendingSpawn.flags & 4) {
            func_802BFBB0(levelTarget.obj, 0.5f);
          }
          if (pendingSpawn.flags & 0x400) {
            func_802BFAE8(2.0f);
          }
        }
        break;
      }
      break;
    }
  }
}

