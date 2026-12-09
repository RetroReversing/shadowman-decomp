typedef struct {
    s8 active;
    s8 handle;
} MusicHandleA05C;
typedef struct {
    s16 frames;
    f32 position;
} MusicTransitionA05C;
typedef struct {
    u8 pad00[0x31];
    s8 music;
    u8 pad32[2];
} LevelMusicA05C;

extern MusicHandleA05C D_8004DF42;
extern MusicTransitionA05C D_8004E058;
extern LevelMusicA05C D_209890[];
extern volatile u16 D_8004DF18;
extern s16 D_8004DF40, D_8004E050, D_8007336A;
extern s8 D_8001FDF2, D_80075F21;
extern u8 D_8007AFBC, D_8007B008;
extern s32 D_800458F0, D_8005E9D8, D_800755F8;
extern u32 D_80074BB0;
extern u8 D_8007558C[];

void func_80107D8C(s32, s16, s32, s32);
s32 func_80108B80(void);
s32 func_80109318(s16, s32, s32);
void func_80109A78(s32);
s32 func_8026E2F4(s32);

void func_8010A05C(void)
{
    s32 once;
    if (!D_8004DF42.active) {
        if (D_800755F8) {
            if (!D_8005E9D8) {
                D_8004DF42.handle = func_80109318(0x149, (s32)D_8007558C, 1);
            } else {
                D_8004DF42.handle = func_80109318(0x141, (s32)D_8007558C, 1);
            }
            if (D_8004DF42.handle != -1) {
                D_8004DF42.active = 1;
            }
        }
    } else if (!D_800755F8) {
        func_80109A78(D_8004DF42.handle);
        D_8004DF42.active = 0;
    }

    if (D_800458F0) return;
    if (D_8001FDF2) {
        if (func_80108B80()) return;
        func_80107D8C(0x14, D_8007336A, 0, 0x7F);
        D_8001FDF2 = 0;
    }
    /* Case numbers are provisional until jtbl_100730 is recovered. */
    switch (D_80074BB0) {
    case 0:
        if (func_8026E2F4(0x7F)) {
            if ((s16)D_8004DF18 != 0x14 && func_80108B80()) return;
            func_80107D8C(0x14, 0x16, 0, 0x7F);
        } else {
            if (func_80108B80()) return;
            func_80107D8C(0x14, 0x14, 0, 0x7F);
        }
        break;
    case 1:
        if (!func_80108B80()) {
            if (++D_8004E058.frames < 11) return;
            D_8004E058.frames = 0;
            if (D_80075F21 == 3) {
                func_80107D8C(0x14, 0xF, 0, 0x50);
            } else {
                func_80107D8C(0x14, 0xD, 0, 0x7F);
            }
        } else {
            s16 music = D_8004DF18;
            D_8004E058.frames = 0;
            switch (music) {
            case 0xD:
                switch (D_8004DF40) {
                case 0x10:
                    if (!D_8007AFBC) func_80107D8C(0x78, 0x10, 0, 0x7F);
                    break;
                case 0x11:
                    if (D_8007B008) {
                        func_80107D8C(0x78, 0x12, 0, 0x7F);
                    } else {
                        func_80107D8C(0x78, 0x11, 0, 0x7F);
                    }
                    break;
                case 0xF:
                    func_80107D8C(0x78, 0xF, 0, 0x50);
                    break;
                }
                D_8004DF40 = 0;
                break;
            case 0x10:
                if (D_8004DF40 == 0xD || D_8007AFBC) {
                    func_80107D8C(0x78, 0xD, 0, 0x7F);
                    D_8004DF40 = 0;
                }
                break;
            case 0x11:
                if (D_8004DF40 == 0xD || D_8004DF40 == 0xF) {

                    func_80107D8C(0x78, D_8004DF40, 0, 0x7F);
                    D_8004DF40 = 0;
                }
                else {
if (D_8007B008) func_80107D8C(0x78, 0x12, 0, 0x7F);
                break;
            case 0x12:
                if (D_8004DF40 == 0xD || D_8004DF40 == 0xF) {

                    func_80107D8C(0x78, D_8004DF40, 0, 0x7F);
                    D_8004DF40 = 0;
                }
}
                break;
            }
        }
        break;
    case 2:
        if (!func_80108B80()) {
            f32 position;
            if (++D_8004E058.frames < 11) return;
            position = D_8004E058.position;
            D_8004E058.frames = 0;
            if (0.0f <= position && position < *(f32 *)0x100780) {
                func_80107D8C(0x14, 0xC, 0, 0x7F);
            } else {
                func_80107D8C(0x78, 0x8, 0, 0x7F);
            }
        } else {
            s16 music = D_8004DF18;
            D_8004E058.frames = 0;
shared_tail:
            if (music == 0xC) {
                f32 position = D_8004E058.position;
                if (position < 0.0f || *(f32 *)0x100784 < position) {
                    func_80107D8C(0x78, 0x8, 0, 0x7F);
                }
            } else if (music == 0x8) {
                f32 position = D_8004E058.position;
                if (0.0f <= position && position < *(f32 *)0x100788) {
                    func_80107D8C(0x14, 0xC, 0, 0x7F);
                }
            }
        }
        do { once = 0; } while (0);
        if (once) goto shared_tail;
        break;
    case 3:
        if (!D_8004E050 || func_80108B80()) return;
        switch (D_8004E050) {
        case 2:
            func_80107D8C(0x14, 0x19, 0, 0x7F);
            break;
        case 3:
            func_80107D8C(0x14, 0x17, 0, 0x7F);
            break;
        }
        D_8004E050 = 0;
        break;
    case 4:
        if (!D_8004E050 || func_80108B80()) return;
        switch (D_8004E050) {
        case 1:
            func_80107D8C(0x14, D_209890[D_80074BB0].music, 0, 0x7F);
            break;
        case 2:
            func_80107D8C(0x14, 0x27, 0, 0x7F);
            break;
        }
        D_8004E050 = 0;
        break;
    case 5:
        if (!D_8004E050 || func_80108B80()) return;
        func_80107D8C(0x14, D_209890[D_80074BB0].music, 0, 0x7F);
        D_8004E050 = 0;
        break;
    case 6:
        if (func_80108B80()) return;
        if (D_8004E050) {
            func_80107D8C(0x14, D_209890[D_80074BB0].music, 0, 0x7F);
            D_8004E050 = 0;
        } else if ((s16)D_8004DF18 == 0x38) {
            func_80107D8C(0x14, D_209890[D_80074BB0].music, 0, 0x7F);
        }
        break;
    case 7:
        if (D_8004E050) {
            if (func_80108B80()) return;
            func_80107D8C(0x14, D_209890[D_80074BB0].music, 0, 0x7F);
            D_8004E050 = 0;
        } else if (func_8026E2F4(0xA8) && (s16)D_8004DF18 == 0x1F && !func_80108B80()) {
            func_80107D8C(0x14, D_209890[D_80074BB0].music, 0, 0x7F);
        }
        break;
    case 8:
        if (!D_8004E050 || func_80108B80()) return;
        func_80107D8C(0x14, 0x39, 0, 0x7F);
        D_8004E050 = 0;
        break;
    case 19:
        if (!D_8004E050 || func_80108B80()) return;
        func_80107D8C(0x14, 0x27, 0, 0x7F);
        D_8004E050 = 0;
        break;
    }
}
