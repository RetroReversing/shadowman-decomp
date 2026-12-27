#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void **allocZeroedBlock(M2C_UNK,M2C_UNK,M2C_UNK); extern void **D_8007BD40; extern s32 gActiveEffectCount; extern void **gFreeObjectHead; extern s32 gObjectList;

/* Empties the effect count and object list, allocates a pool of 50 effect nodes of 0x9C bytes each, and links them together in pool order. The last node's link is cleared. */
void initEffectNodePool(void)
{
    s32 i;
    void **pool;
    void **node;
    void **base;
    s32 offset;

    gObjectList = 0;
    gActiveEffectCount = 0;
    pool = allocZeroedBlock(0x1E78, 2, 0);
    i = 0;
    node = pool;
    base = node;
    offset = 0x9C;
    D_8007BD40 = node;
    gFreeObjectHead = node;
    __repair_rows: { *(s32*)node = (s32)base+offset; node = (void**)((s32)node+156); i++; offset += 0x9C; }
    if (i<49) { do { goto __repair_rows; } while (0); }
    *((s32*)((s32)D_8007BD40+i*156))=0;
}
