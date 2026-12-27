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
extern f32 D_8004E05C;
extern LevelMusicA05C gLevelInfo[];
extern volatile u16 gLastStepperSound;
extern s16 D_8004DF40, gSoundRequestMirror, D_8007336A;
extern s8 D_8001FDF2, levelTargetMode;
extern u8 D_8007AFBC, D_8007B008;
extern s32 spawnTriggersDisabled, gEffectsEnabled, gLevelTargetReady;
extern u32 currentLevel;
extern u8 stepperSoundOrigin[];

void queueStepperSound(s32, s16, s32, s32);
s32 isMusicChangePending(void);
s32 playPositionalSound(s16, s32, s32);
void stopSoundHandle(s32);
s32 gameFlagIsSet(s32);

static void *const jtbl_100730[20] = {
    (void *)0x0010A5CC, (void *)0x0010A3C0, (void *)0x0010A1C0, (void *)0x0010A160,
    (void *)0x0010A4E4, (void *)0x0010A6A0, (void *)0x0010A544, (void *)0x0010A544,
    (void *)0x0010A5D8, (void *)0x0010A76C, (void *)0x0010A794, (void *)0x0010A5D8,
    (void *)0x0010A62C, (void *)0x0010A5D8, (void *)0x0010A62C, (void *)0x0010A5D8,
    (void *)0x0010A5CC, (void *)0x0010A3C0, (void *)0x0010A1C0, (void *)0x0010A160
};

void func_8010A05C(void)
{
    static void *keep[] = { &&L0, &&L1, &&L2, &&L3, &&L4, &&L5, &&L6, &&L7, &&L8, &&L19 };
    if (!D_8004DF42.active) {
        if (gLevelTargetReady) {
            if (!gEffectsEnabled) {
                D_8004DF42.handle = playPositionalSound(0x149, (s32)stepperSoundOrigin, 1);
            } else {
                D_8004DF42.handle = playPositionalSound(0x141, (s32)stepperSoundOrigin, 1);
            }
            if (D_8004DF42.handle != -1) {
                D_8004DF42.active = 1;
            }
        }
    } else if (!gLevelTargetReady) {
        stopSoundHandle(D_8004DF42.handle);
        D_8004DF42.active = 0;
    }

    if (spawnTriggersDisabled) return;
    if (D_8001FDF2) {
        if (isMusicChangePending()) return;
        queueStepperSound(0x14, D_8007336A, 0, 0x7F);
        D_8001FDF2 = 0;
    }
    if ((u32)currentLevel < 0x14) {
        goto *jtbl_100730[currentLevel];
    }
    goto Lend;
L0:
    if (gameFlagIsSet(0x7F)) {
        if ((s16)gLastStepperSound != 0x14 && isMusicChangePending()) goto Lend;
        queueStepperSound(0x14, 0x16, 0, 0x7F);
    } else {
        if (isMusicChangePending()) goto Lend;
        queueStepperSound(0x14, 0x14, 0, 0x7F);
    }
    goto Lend;
L1:
    if (!isMusicChangePending()) {
        if (++D_8004E058.frames < 11) goto Lend;
        D_8004E058.frames = 0;
        if (levelTargetMode == 3) {
            queueStepperSound(0x14, 0xF, 0, 0x50);
        } else {
            queueStepperSound(0x14, 0xD, 0, 0x7F);
        }
    } else {
        s16 music = gLastStepperSound;
        D_8004E058.frames = 0;
        switch (music) {
        case 0xD:
            switch (D_8004DF40) {
            case 0x10:
                if (!D_8007AFBC) queueStepperSound(0x78, 0x10, 0, 0x7F);
                break;
            case 0x11:
                if (D_8007B008) {
                    queueStepperSound(0x78, 0x12, 0, 0x7F);
                } else {
                    queueStepperSound(0x78, 0x11, 0, 0x7F);
                }
                break;
            case 0xF:
                queueStepperSound(0x78, 0xF, 0, 0x50);
                break;
            }
            D_8004DF40 = 0;
            break;
        case 0x10:
            if (D_8004DF40 == 0xD || D_8007AFBC) {
                queueStepperSound(0x78, 0xD, 0, 0x7F);
                D_8004DF40 = 0;
            }
            break;
        case 0x11:
            if (D_8004DF40 == 0xD || D_8004DF40 == 0xF) {
                queueStepperSound(0x78, D_8004DF40, 0, 0x7F);
                D_8004DF40 = 0;
            } else {
                if (D_8007B008) queueStepperSound(0x78, 0x12, 0, 0x7F);
            }
            break;
        case 0x12:
            if (D_8004DF40 == 0xD || D_8004DF40 == 0xF) {
                queueStepperSound(0x78, D_8004DF40, 0, 0x7F);
                D_8004DF40 = 0;
            }
            break;
        }
    }
    goto Lend;
L2:
    if (!isMusicChangePending()) {
        f32 position;
        if (++D_8004E058.frames < 11) goto Lend;
        position = D_8004E05C;
        D_8004E058.frames = 0;
        if (0.0f <= position && position < *(f32 *)0x100780) {
            queueStepperSound(0x14, 0xC, 0, 0x7F);
        } else {
            queueStepperSound(0x78, 0x8, 0, 0x7F);
        }
    } else {
        s16 music = gLastStepperSound;
        D_8004E058.frames = 0;
        if (music != 8) {
            if (music == 0xC) {
                f32 position = D_8004E05C;
                if (position < 0.0f || *(f32 *)0x100784 < position) {
                    queueStepperSound(0x78, 0x8, 0, 0x7F);
                }
            }
        } else {
            f32 position = D_8004E05C;
            if (0.0f <= position && position < *(f32 *)0x100788) {
                queueStepperSound(0x14, 0xC, 0, 0x7F);
            }
        }
    }
    goto Lend;
L3:
    if (!gSoundRequestMirror || isMusicChangePending()) goto Lend;
    switch (gSoundRequestMirror) {
    case 1:
        break;
    case 2:
        queueStepperSound(0x14, 0x19, 0, 0x7F);
        break;
    case 3:
        queueStepperSound(0x14, 0x17, 0, 0x7F);
        break;
    }
    gSoundRequestMirror = 0;
    goto Lend;
L4:
    if (!gSoundRequestMirror || isMusicChangePending()) goto Lend;
    switch (gSoundRequestMirror) {
    case 1:
        queueStepperSound(0x14, gLevelInfo[currentLevel].music, 0, 0x7F);
        break;
    case 2:
        queueStepperSound(0x14, 0x27, 0, 0x7F);
        break;
    }
    gSoundRequestMirror = 0;
    goto Lend;
L5:
    if (!gSoundRequestMirror || isMusicChangePending()) goto Lend;
    queueStepperSound(0x14, gLevelInfo[currentLevel].music, 0, 0x7F);
    gSoundRequestMirror = 0;
    goto Lend;
L6:
    if (isMusicChangePending()) goto Lend;
    if (gSoundRequestMirror) {
        queueStepperSound(0x14, gLevelInfo[currentLevel].music, 0, 0x7F);
        gSoundRequestMirror = 0;
    } else if ((s16)gLastStepperSound == 0x38) {
        queueStepperSound(0x14, gLevelInfo[currentLevel].music, 0, 0x7F);
    }
    goto Lend;
L7:
    if (gSoundRequestMirror) {
        if (isMusicChangePending()) goto Lend;
        queueStepperSound(0x14, gLevelInfo[currentLevel].music, 0, 0x7F);
        gSoundRequestMirror = 0;
    } else if (gameFlagIsSet(0xA8) && (s16)gLastStepperSound == 0x1F && !isMusicChangePending()) {
        queueStepperSound(0x14, gLevelInfo[currentLevel].music, 0, 0x7F);
    }
    goto Lend;
L8:
    if (!gSoundRequestMirror || isMusicChangePending()) goto Lend;
    queueStepperSound(0x14, 0x39, 0, 0x7F);
    gSoundRequestMirror = 0;
    goto Lend;
L19:
    if (!gSoundRequestMirror || isMusicChangePending()) goto Lend;
    queueStepperSound(0x14, 0x27, 0, 0x7F);
    gSoundRequestMirror = 0;
    goto Lend;
Lend:
}
