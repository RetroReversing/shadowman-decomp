typedef struct {
  u32 file_size;
  u32 game_code;
  u16 company_code;
  char ext_name[4];
  char game_name[16];
} PState;
typedef struct {
  s32 name[6];
  PState state;
  u16 pages;
  u8 unk3A;
  u8 unk3B;
} PEntry;
typedef struct {
  u8 queue[0x20];
  PEntry entries[16];
  s32 mode;
  u8 pad3E4[4];
  u8 unk3E8;
  u8 unk3E9;
  u8 unk3EA;
  u8 index;
  u8 pad3EC[0xA];
  u16 unk3F6;
  u16 unk3F8;
  u16 unk3FA;
  s16 unk3FC;
  u16 unk3FE;
  s32 unk400;
} PMgr;
typedef struct {
  s32 type;
  u8 unk4;
  u8 unk5;
  u8 pad6[0xA];
  void *unk10;
  void *unk14;
} PReq;
extern PMgr gMenuState;
extern PReq saveRequest;
extern u8 saveRequestMsg[];
extern u8 saveSendQueue[];
extern s32 D_2D70A8[];
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
void memsetBytes(void *, s32, s32);
s32 mapSaveStatus(s32);
void formatSaveEntryName(void *, void *);
u8 findUnusedSaveNameChar(void);

/* Steps the save-file scan: asks the OS for the card status, then reads each of the 16 save entries into the menu list and reports done. */ s32 updateSaveScan(void)
{
  s32 msg;
  s32 status;
  PEntry *e_1;
  PEntry *e_2;
  PEntry *slot;
  PEntry *entry;

  osRecvMesg(&gMenuState, &msg, 1);
  status = mapSaveStatus(msg);
  switch ((u32) gMenuState.mode)
  {
    case 0:
      if (status != 0)
        return status;
      gMenuState.mode = 1;
      saveRequest.type = 1;
      saveRequest.unk5 = gMenuState.index;
      saveRequest.unk14 = &gMenuState.entries[gMenuState.index].state;
      osSendMesg(saveSendQueue, saveRequestMsg, 1);
      return 1;
    case 1:
      if (status == 6)
      {
        e_1 = (PEntry *) (gMenuState.index << 4);
        e_2 = (PEntry *) ((u32) e_1 - gMenuState.index);
        slot = (PEntry *) ((u32) gMenuState.entries + ((u32) e_2 << 2));
        memsetBytes(slot, 0, sizeof(PEntry));
        __builtin_memcpy(slot->name, D_2D70A8, 6);
        slot->unk3B = 0;
        slot->pages = 0;
        slot->unk3A = 1;
        gMenuState.unk3F6++;
      }
      else if (status == 0)
      {
        entry = &gMenuState.entries[gMenuState.index];
        formatSaveEntryName(&entry->state, entry);
        entry->unk3A = 0;
        entry->unk3B = 0;
        entry->pages = (u32) (entry->state.file_size + 0xFF) >> 8;
        gMenuState.unk3FA += *(volatile u16 *)&entry->pages;
        gMenuState.unk3F8++;
        if (entry->state.company_code == 0x3531 && entry->state.game_code == 0x4E534445)
        {
          entry->unk3B = 1;
          gMenuState.unk3E8++;
        }
      }
      else
        return status;
      gMenuState.index++;
      saveRequest.unk5 = gMenuState.index;
      saveRequest.unk14 = &gMenuState.entries[gMenuState.index].state;
      if (gMenuState.index >= 16)
      {
        gMenuState.mode = 2;
        saveRequest.type = 2;
        saveRequest.unk10 = &gMenuState.unk400;
      }
      osSendMesg(saveSendQueue, saveRequestMsg, 1);
      return 1;
    case 2:
      if (status != 0)
        return status;
      gMenuState.mode = 3;
      gMenuState.unk3FC = gMenuState.unk400 / 256;
      gMenuState.unk3EA = findUnusedSaveNameChar();
    case 3:
      return 0;
    default:
      return 1;
  }
}
