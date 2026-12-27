/* Fragment pool state at gFragmentPool. Buffer pointers at 0x14..0x24 and 0x28 come from allocZeroedBlock. */
typedef struct {
    char pad[0x12];
    u16 s12;
    s32 f14, f18, f1C, f20, f24, f28;
    char pad2[4];
    u16 s30;
    char pad3[8];
    u16 s3A;
    u16 s3C;
    u8 b3E;
} FragmentPool;

extern s32 allocZeroedBlock(s32, s32, s32);
extern s32 gFragTimer;
extern FragmentPool gFragmentPool;

/* Resets the fragment pool for a new level: allocates its zeroed buffers, sets its default limits and clears the fragment timer. */
void initFragmentPool(void) {
    FragmentPool *p;
    s32 t = allocZeroedBlock(8, 2, 0);
    p = &gFragmentPool;
    p->f28 = t;
    p->s3A = 1;
    p->f14 = allocZeroedBlock(0x900, 2, 0);
    p->f18 = allocZeroedBlock(0xC00, 2, 0);
    p->f1C = 0;
    p->f20 = allocZeroedBlock(0xC00, 2, 0);
    p->f24 = allocZeroedBlock(0x800, 2, 0);
    p->s30 = 0x80;
    p->s3C = 6;
    p->b3E = 2;
    p->s12 = 0x190;
    gFragTimer = 0;
    *(s32 *)&p->s3C &= ~0x7F;
}
