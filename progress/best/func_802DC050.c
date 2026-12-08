typedef struct 
{
  s32 status;
  void *queue;
  s32 channel;
  u8 id[32];
  u8 label[32];
  s32 version;
  s32 dir_size;
  s32 inode_table;
  s32 minode_table;
  s32 dir_table;
  s32 inode_start_page;
  u8 banks;
  u8 activebank;
} PfsDC050;
typedef struct 
{
  u8 bank;
  u8 page;
} InodeT;
typedef union 
{
  InodeT inode_t;
  u16 ipage;
} InodeUnit;
typedef struct 
{
  InodeUnit inode_page[128];
} Inode;
typedef struct 
{
  u32 game_code;
  u16 company_code;
  InodeUnit start_page;
  u8 status;
  s8 reserved;
  u16 data_sum;
  u8 ext_name[4];
  u8 game_name[16];
} DirDC050;
s32 func_80115120(void *, s32, u16, DirDC050 *, s32);
s32 func_802DC3F4(PfsDC050 *, Inode *, s32, s32 *, u8, s32 *, s32 *);
s32 func_802DCD30(PfsDC050 *, s32 *);
s32 func_802DE1B0(PfsDC050 *, u16, u32, u8 *, u8 *, s32 *);
s32 func_802DE974(PfsDC050 *, Inode *, u8, u8);
s32 func_802DECCC(PfsDC050 *);
s32 func_802DC050(PfsDC050 *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 file_size_in_bytes, s32 *file_no)
{
  s32 start_page;
  s32 decleared;
  s32 last_page;
  s32 old_last_page = 0;
  s32 ret;
  s32 file_size_in_pages;
  Inode inode;
  Inode backup_inode;
  DirDC050 dir;
  u8 bank;
  u8 old_bank = 0;
  s32 firsttime = 0;
  s32 bytes;
  InodeUnit fpage;
  s32 j;
  if ((company_code == 0) || (game_code == 0))
  {
    goto invalid;
  }
  file_size_in_pages = (file_size_in_bytes + 255) / 256;
  if ((pfs->status & 1) == 0)
  {
    goto invalid;
  }
  if ((ret = func_802DECCC(pfs)) == 2)
  {
    return ret;
  }
  ret = func_802DE1B0(pfs, company_code, game_code, game_name, ext_name, file_no);
  if ((ret != 0) && (ret != 5))
  {
    return ret;
  }
  if ((*file_no) != (-1))
  {
    return 9;
  }
  ret = func_802DCD30(pfs, &bytes);
  if (bytes < file_size_in_bytes)
  {
    return 7;
  }
  if (file_size_in_pages == 0)
  {
    goto invalid;
  }
  ret = func_802DE1B0(pfs, 0, 0, 0, 0, file_no);
  if ((ret != 0) && (ret != 5))
  {
    return ret;
  }
  if ((*file_no) == (-1))
  {
    return 8;
  }
  for (bank = 0; bank < pfs->banks; bank++)
  {
    ret = func_802DE974(pfs, &inode, 0, bank);
    if (((char) ret) != 0)
    {
      return ret;
    }
    ret = func_802DC3F4(pfs, &inode, file_size_in_pages, &start_page, bank, &decleared, &last_page);
    if (ret != 0)
    {
      return ret;
    }
    if (start_page != (-1))
    {
      if (firsttime == 0)
      {
        (&fpage)->ipage = (bank << 8) | ((u8) start_page);
      }
      else
      {
        backup_inode.inode_page[old_last_page].inode_t.bank = bank;
        backup_inode.inode_page[old_last_page].inode_t.page = start_page;
        ret = func_802DE974(pfs, &backup_inode, 1, old_bank);
        if (ret != 0)
        {
          return ret;
        }
      }
      for (j = 0; j < 128; j++)
      {
        backup_inode.inode_page[j] = inode.inode_page[j];
      }

      firsttime++;
      old_bank = bank;
      old_last_page = last_page;
      if (decleared < file_size_in_pages)
      {
        file_size_in_pages -= decleared;
      }
      else
      {
        file_size_in_pages = 0;
        break;
      }
    }
  }

  if ((file_size_in_pages > 0) || (start_page == (-1)))
  {
    return 3;
  }
  backup_inode.inode_page[old_last_page].inode_t.bank = bank;
  backup_inode.inode_page[old_last_page].inode_t.page = start_page;
  ret = func_802DE974(pfs, &backup_inode, 1, old_bank);
  if (ret != 0)
  {
    return ret;
  }
  dir.start_page = fpage;
  dir.company_code = company_code;
  dir.data_sum = 0;
  dir.game_code = game_code;
  for (j = 0; j < 16; j++)
  {
    dir.game_name[j] = *(game_name++);
  }

  for (j = 0; j < 4; j++)
  {
    dir.ext_name[j] = *(ext_name++);
  }

  ret = func_80115120(pfs->queue, pfs->channel, pfs->dir_table + (*file_no), &dir, 0);
  if (ret != 0)
  {
    return ret;
  }
  return 0;
  invalid:
  return 5;

}

