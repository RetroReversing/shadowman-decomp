typedef struct { s32 unk0; s32 magic; s16 code; u8 data[4]; u8 name[0x12]; } Pk802D928C;
typedef struct { s32 cmd; u8 unk4; u8 unk5; u8 pad6[2]; s32 addr; s32 padC; void *resp; void *req; } Si802D928C;
typedef struct { u8 b[4]; s32 msg; } Rs802D928C;
void func_802DA134(void *, void *);
void func_8011BA20(void *, s32, s32);
u8 func_802DA048(u8);
s32 func_80116EB0(void *, void *, s32);
s32 func_80116D80(void *, void *, s32);
s32 mapSaveStatus(s32);
void func_802295C0(void *, s32);
void writeSaveFile(void *);
extern u8 gMenuState[];
extern u8 D_8005901C[];
extern u8 D_80046380[];
extern u8 D_002D6DB4[];
extern Si802D928C saveRequest;
extern s32 D_8007E03C;
extern s32 D_8007E050;
extern s32 D_8007E044;
extern s32 D_8007E038;
extern u8 D_8007DC15;
void func_802D928C(void *arg0) {
    Pk802D928C req;
    Rs802D928C resp;

    req.code = 0x3531;
    req.magic = 0x4E534445;
    func_802DA134(D_002D6DB4, req.name);
    func_8011BA20(req.data, 0, 4);
    req.data[0] = func_802DA048(gMenuState[0x3EA]);
    saveRequest.cmd = 5;
    saveRequest.req = &req;
    {
        u8 *p = resp.b;
        saveRequest.resp = p;
        saveRequest.addr = 0x4900;
        func_80116EB0(D_8005901C, D_80046380, 1);
        func_80116D80(gMenuState, &resp.msg, 1);
        saveRequest.unk5 = p[3];
    }
    switch (mapSaveStatus(resp.msg)) {
    case 2:
        func_802295C0(arg0, D_8007E03C);
        break;
    case 3:
        func_802295C0(arg0, D_8007E050);
        break;
    case 4:
        func_802295C0(arg0, D_8007E044);
        break;
    case 5:
        func_802295C0(arg0, D_8007E044);
        break;
    case 7:
        func_802295C0(arg0, D_8007E038);
        break;
    default:
        D_8007DC15 = resp.b[3];
        writeSaveFile(arg0);
        break;
    }
}
