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
extern void osRecvMesg(void *, s32, s32);
extern s32 func_801186D0(char *, const char *, ...);
extern void *func_8021D4C0(void);
extern void func_8021D4DC(void);
extern void func_8021D53C(void);
extern void initFrameDisplayLists(void);
extern void func_8021DFEC(void);
extern void func_8021E1B8(void);
extern void func_8021E2EC(void);
extern void func_8021F1E0(void);
extern void drawNodeList(void);
extern void func_80220A84(void);
extern void drawSpriteList(void);
extern void func_802213DC(void *, char *, s32, s32, s32, s32, s32, s32);
extern void drawCenteredText(void *, char *, s32, s32, s32, s32, s32);
extern void func_80221EF0(void);
extern void func_802226C4(s32);
extern void func_80222A14(void);
extern void emitPendingGeometryClears(s32);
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
extern u16 gfxClipWidth, gfxClipHeight;
extern s32 D_8002C1B8;
extern u8 D_8002C1BC, D_8002C1BD, D_8002C1BE;
extern s32 frameBufferIndex;
extern u8 D_8002C270;
extern s32 activeTeam;
extern s32 D_80052760, gFragDecaySteps;
extern void (*D_80052778)(void);
extern f32 D_80052780[16], D_800527C0, D_800527C4;
extern s32 D_80053860;
extern Gfx *D_8005387C, *D_80056998;
typedef struct { u8 pad0[0x40]; f32 proj[16]; u16 persp; u8 pad82[0x1806]; } Fr; extern Fr D_80053888[];
extern s32 gPendingGeometryFlags;
extern Vec3f *stepHeightState;
extern s32 D_800753E4;
extern DebugPlayer levelTarget;

#define gCmd(pkt, a, b) { Gfx *cmd = (pkt); cmd->words.w0 = (a); cmd->words.w1 = (b); }

typedef struct Rec_func_8021D5A0_matrix {
    u8 pad0[0x80];
    u16 m80;
} Rec_func_8021D5A0_matrix;
void func_8021D5A0(void)
{
    DebugFrame debug;

    D_800527C4 = 15.0f;
    D_800527C0 = 20000.0f;
    D_8006A4D0 = D_202520[D_80000326];
    func_8021D53C();
    func_8022D5A0();
    func_801041C4();

    for (;;) {
        f32 aspect;
        Rec_func_8021D5A0_matrix *matrix;
        void *identity;

        initFrameDisplayLists();
        func_8021E2EC();
        func_80220A84();
        func_8021F1E0();
        func_80221EF0();
        D_80052760 = 0;
        gPendingGeometryFlags &= ~0x3F;

        gCmd(D_8005387C++, 0xDE000000, (u32)&D_8002C120);
        gCmd(D_8005387C++, 0xDC080008, (u32)&D_8002C100);
        gCmd(D_8005387C++, 0xED000000,
             (((s32)(gfxClipWidth * (4.0f)) & 0xFFF) << 12) |
             ((s32)(gfxClipHeight * (4.0f)) & 0xFFF));
        func_80222A14();

        aspect = (f32)gfxClipWidth / gfxClipHeight;
        func_8011393C(D_80053888[frameBufferIndex].proj,
                      (s16 *)&D_80053888[frameBufferIndex].persp,
                      90.0f / aspect, aspect, D_800527C4, D_800527C0, 1.0f);
        func_8011365C(D_80053888[frameBufferIndex].proj, &D_80053888[frameBufferIndex]);

        gCmd(D_8005387C++, 0xDB0E0000, D_80053888[frameBufferIndex].persp);
        gCmd(D_8005387C++, 0xDA380007, (u32)&D_80053888[frameBufferIndex]);
        func_80113B7C(D_80052780, 1.0f, 1.0f, -1.0f);
        identity = func_8021D4C0();
        func_8011365C(D_80052780, identity);

        gCmd(D_8005387C++, 0xDA380003, (u32)identity);
        gCmd(D_8005387C++, 0xE3000A01, 0);
        gCmd(D_8005387C++, 0xD7000002, 0x80008000);
        gCmd(D_8005387C++, 0xFC121824, 0xFF33FFFF);
        gCmd(D_8005387C++, 0xE3001001, 0x8000);
        if (D_8002C1BE != 0) {
            gCmd(D_8005387C++, 0xE3001201, 0);
        }
        if (D_80052778 != NULL) {
            D_80052778();
        }
        emitPendingGeometryClears(0x3F);
        func_8022FAE8();
        func_80230AA0();

        if (D_8002C0F0 & 1) {
            u32 time;
            s32 rate;
            if (D_800753E4 == 2 || D_800753E4 == 5 || D_800753E4 == 4) {
                time = func_801040A0() >> 10;
                rate = func_80104130();
                func_801186D0(debug.position, D_200000,
                             (s32)stepHeightState->x, (s32)stepHeightState->y, (s32)stepHeightState->z,
                             time, rate, activeTeam, gFragDecaySteps);
            } else {
                time = func_801040A0() >> 10;
                rate = func_80104130();
                func_801186D0(debug.position, D_200000,
                             (s32)levelTarget.pos.x, (s32)levelTarget.pos.y, (s32)levelTarget.pos.z,
                             time, rate, levelTarget.mode, gFragDecaySteps);
            }
            if (D_8002C270 != 0) {
                func_801186D0(debug.position, D_20002C, debug.position);
            }
            drawCenteredText(&D_1007A0, debug.position, 0x14, 0xFF, 0xFF, 0xFF, 0xFF);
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
        drawNodeList();
        drawSpriteList();
        func_8021DFEC();
        func_802226C4(1);
        if (D_8002C1B8 > 0) {
            osRecvMesg(&D_80053860, 0, 1);
            D_8002C1B8--;
        }
        if (D_8002C1BC != 0) {
            func_8021D4DC();
        } else {
            func_802226C4(2);
            func_8021E1B8();
            D_8002C1B8++;
        }
    }
}
