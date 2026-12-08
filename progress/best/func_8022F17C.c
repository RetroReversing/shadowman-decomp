typedef struct { u8 pad[0x28]; u8 *rows; u8 pad2[0xE]; u16 count; } Obj8022F17C;
typedef struct { u8 pad[0x64]; Obj8022F17C *obj; u8 pad2[0x18]; s32 buf; } S80075568;
typedef struct { u8 pad[0x30]; u32 flags; } S80075F20;
extern u8 D_8007DC04;
extern u8 D_8007BD98;
extern s32 D_80074BB0;
extern s32 D_8004563C;
extern s32 D_8002D250;
extern s32 D_80030E54;
extern s32 D_8004AE38;
extern s32 D_80075560[];
extern S80075568 D_80075568;
extern S80075F20 D_80075F20;
extern f32 D_00202194;
void func_8023B8B8(void *, s32, s32, void *, void *, s32);
s32 func_802304E0(s32);
void func_8022C730(s32, s32, s32);
u8 *memcpy(u8 *, u8 *, s32);
void func_802BFBB0(void *, f32);
void func_802BFAE8(f32);

void func_8022F17C(u8 arg0)
{
  s32 n;
  s32 n2;
  s32 idx;
  if (D_8007DC04 != 5) {
    switch (D_80074BB0) {
    case 9:
    case 12:
    case 14:
      break;
    default:
      switch (arg0) {
      case 0:
      case 1:
        if (D_8004563C < 2 && D_8002D250 == 0) {
          D_8002D250 = 1;
          if (D_8007BD98 == 0) {
            n = 0x84; idx = 0x17; n2 = 0x85;
          } else {
            n = 0x86; idx = 0x18; n2 = 0x87;
            switch (D_80030E54) {
            case 1: case 2: idx = 0x19; break;
            case 3: case 4: idx = 0x1A; break;
            case 5: case 6: idx = 0x1B; break;
            case 7: case 8: idx = 0x1C; break;
            case 9: case 10: idx = 0x1D; break;
            case 11: case 12: idx = 0x1E; break;
            case 13: case 14: case 15: idx = 0x1F; break;
            }
          }
          func_8023B8B8(&D_8004AE38, n, n2, &D_80075568.obj, D_80075560, 0x8202);
          D_80075568.buf = func_802304E0(0x4000);
          func_8022C730(idx, D_80075568.buf, 1);
          D_80075560[1] = func_802304E0(D_80075568.obj->count << 3);
          memcpy((u8 *)D_80075560[1], D_80075568.obj->rows, D_80075568.obj->count << 3);
          if (D_80075F20.flags & 4) {
            func_802BFBB0(D_80075568.obj, 0.5f);
          }
          if (D_80075F20.flags & 0x400) {
            func_802BFAE8(*(f32 *)0x202194);
          }
        }
        break;
      }
      break;
    }
  }
}
