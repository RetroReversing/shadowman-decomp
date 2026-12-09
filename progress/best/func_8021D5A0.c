typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; s64 force; } Gfx;
typedef struct { s16 values[15]; } VideoConfig;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 values[10];
} DebugStats;
typedef struct {
    char position[128];
    DebugStats stats;
    char timing[64];
} DebugFrame;
typedef struct {
    u8 pad[0x24];
    Vec3f pos;
    u8 pad2[0x41];
    s8 mode;
} DebugPlayer;

extern u32 func_801040A0(void);
extern s32 func_80104130(void);
extern void func_801041C4(void);
extern void func_8010798C(DebugStats *);
extern void func_8011365C(void *, void *);
extern void func_8011393C(f32 *, s16 *, f32, f32, f32, f32, f32);
extern void func_80113B7C(void *, f32, f32, f32);
extern void func_80116D80(void *, s32, s32);
extern s32 func_801186D0(char *, const char *, ...);
extern void *func_8021D4C0(void);
extern void func_8021D4DC(void);
extern void func_8021D53C(void);
extern void func_8021DDE8(void);
extern void func_8021DFEC(void);
extern void func_8021E1B8(void);
extern void func_8021E2EC(void);
extern void func_8021F1E0(void);
extern void func_8021F4D0(void);
extern void func_80220A84(void);
extern void func_80220B14(void);
extern void func_802213DC(void *, char *, s32, s32, s32, s32, s32, s32);
extern void func_802214F8(void *, char *, s32, s32, s32, s32, s32);
extern void func_80221EF0(void);
extern void func_802226C4(s32);
extern void func_80222A14(void);
extern void func_80225AF0(s32);
extern void func_8022D5A0(void);
extern void func_8022FAE8(void);
extern void func_80230AA0(void);
extern void func_802428D8(void);
extern void func_80246710(void);

extern s32 D_1007A0;
extern const char D_200000[], D_20002C[], D_200038[];
extern VideoConfig D_202520[], D_8006A4D0;
extern u8 D_80000326;
extern s32 D_8002C0F0;
extern s32 D_8002C100, D_8002C120;
extern u16 D_8002C110, D_8002C112;
extern s32 D_8002C1B8;
extern u8 D_8002C1BC, D_8002C1BD, D_8002C1BE;
extern s32 D_8002C240;
extern u8 D_8002C270;
extern s32 D_8002D2B4;
extern s32 D_80052760, D_80052774;
extern void (*D_80052778)(void);
extern f32 D_80052780[16], D_800527C0, D_800527C4;
extern s32 D_80053860;
extern Gfx *D_8005387C, *D_80056998;
extern u8 D_80053888[], D_800538C8[];
extern s32 D_800591E0;
extern Vec3f *D_8005EA2C;
extern s32 D_800753E4;
extern DebugPlayer D_80075568;

#define gCmd(pkt, a, b) { Gfx *cmd = (pkt); cmd->words.w0 = (a); cmd->words.w1 = (b); }

typedef struct Rec_func_8021D5A0_matrix {
    u8 pad0[0x80];
    u16 m80;
} Rec_func_8021D5A0_matrix;
void func_8021D5A0(void)
{
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    DebugFrame debug;
    f32 clipScale = *(f32 *)0x20005C;
    f32 one = *(f32 *)0x200060;

    D_800527C4 = *(f32 *)0x200064;
    D_800527C0 = *(f32 *)0x200068;
    D_8006A4D0 = D_202520[D_80000326];
    func_8021D53C();
    func_8022D5A0();
    func_801041C4();

    for (;;) {
        f32 aspect;
        s32 viewportOffset;
        Rec_func_8021D5A0_matrix *matrix;
        void *identity;

        func_8021DDE8();
        func_8021E2EC();
        func_80220A84();
        func_8021F1E0();
        func_80221EF0();
        D_80052760 = 0;
        D_800591E0 &= ~0x3F;

        gCmd(D_8005387C++, 0xDE000000, (u32)&D_8002C120);
        gCmd(D_8005387C++, 0xDC080008, (u32)&D_8002C100);
        gCmd(D_8005387C++, 0xED000000,
             (((s32)(D_8002C110 * (*(f32 *)0x20005C)) & 0xFFF) << 12) |
             ((s32)(D_8002C112 * (*(f32 *)0x20005C)) & 0xFFF));
        func_80222A14();

        viewportOffset = D_8002C240 * 0x1888;
        aspect = (f32)D_8002C110 / D_8002C112;
        func_8011393C((f32 *)(D_800538C8 + viewportOffset),
                      (s16 *)(D_800538C8 + viewportOffset + 0x40),
                      *(f32 *)0x20006C / aspect, aspect, D_800527C4, D_800527C0, one);
        viewportOffset = D_8002C240 * 0x1888;
        func_8011365C(D_800538C8 + viewportOffset, D_80053888 + viewportOffset);

        matrix = D_80053888 + D_8002C240 * 0x1888;
        gCmd(D_8005387C++, 0xDB0E0000, matrix->m80);
        gCmd(D_8005387C++, 0xDA380007, (u32)matrix);
        func_80113B7C(D_80052780, one, one, -1.0f);
        identity = func_8021D4C0();
        func_8011365C(D_80052780, identity);

        gCmd(D_8005387C++, 0xDA380003, (u32)identity);
        gCmd(D_8005387C++, 0xE3000A01, 0);
        gCmd(D_8005387C++, 0xD7000002, 0x80008000);
        gCmd(D_8005387C++, 0xFC121824, 0xFF33FFFF);
        gCmd(D_8005387C++, 0xE3001001, 0x8000);
        if (D_8002C1BE != 0) {
            gCmd(D_8005387C++, 0xE3001201, 0);
        } else {
            dead_count_0++;
        }
        if (D_80052778 != NULL) {
            D_80052778();
        }
        func_80225AF0(0x3F);
        func_8022FAE8();
        func_80230AA0();

        if (D_8002C0F0 & 1) {
            u32 time;
            s32 rate;
            if (D_800753E4 == 2 || D_800753E4 == 5 || D_800753E4 == 4) {
                time = func_801040A0() >> 10;
                rate = func_80104130();
                func_801186D0(debug.position, D_200000,
                             (s32)D_8005EA2C->x, (s32)D_8005EA2C->y, (s32)D_8005EA2C->z,
                             time, rate, D_8002D2B4, D_80052774);
            } else {
                time = func_801040A0() >> 10;
                rate = func_80104130();
                func_801186D0(debug.position, D_200000,
                             (s32)D_80075568.pos.x, (s32)D_80075568.pos.y, (s32)D_80075568.pos.z,
                             time, rate, D_80075568.mode, D_80052774);
            }
            if (D_8002C270 != 0) {
                func_801186D0(debug.position, D_20002C, debug.position);
            }
            func_802214F8(&D_1007A0, debug.position, 0x14, 0xFF, 0xFF, 0xFF, 0xFF);
        }

        if (D_8002C0F0 & 0x400) {
            func_80246710();
        }
        if (D_8002C0F0 & 0x10) {
            func_8010798C(&debug.stats);
            func_801186D0(debug.timing, D_200038, debug.stats.values[2], debug.stats.values[1]);
            func_802213DC(&D_1007A0, debug.timing, 0x14, 0xB4, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if (D_8002C1BD != 0) {
            func_802428D8();
        }
        gCmd(D_80056998++, 0xE7000000, 0);
        gCmd(D_80056998++, 0xE3000C00, 0);
        gCmd(D_80056998++, 0xE2001D00, 4);
        gCmd(D_80056998++, 0xFC119623, 0xFF2FFFFF);
        func_8021F4D0();
        func_80220B14();
        func_8021DFEC();
        func_802226C4(1);
        if (D_8002C1B8 > 0) {
            func_80116D80(&D_80053860, 0, 1);
            D_8002C1B8--;
        }
        if (D_8002C1BC != 0) {
            func_8021D4DC();
        } else {
            func_802226C4(2);
            func_8021E1B8();
            D_8002C1B8++;
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    }
}
