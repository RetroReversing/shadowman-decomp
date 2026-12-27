s32 *initRncDecoder(s32 *, s32);
void closeFile(void *);
s32 seekStream(void *, u32, s32);
s32 func_80104EA4(char *);
s32 queueSoundWithPan(s16, s32, s32);
s32 func_8011BFE0();
s16 lookupSoundIdByCode();
s16 lookupCodeByName();
u32 readStreamU32();
s32 hashResourceName();
extern char D_201450[];
extern u32 D_8002D170;
extern s32 gScaledWord;
extern char D_8004AE40[];
extern s32 D_8004AEB4;
extern u8 D_8007DB7A;

/* Loads the track named by arg1: finds its entry, reads the RIFF chunks for the TIME value (kept in D_8002D170), then starts the track, skipping a leading data\ path prefix. */
void loadTrackByName(s32 arg0, void *arg1)
{
    s16 entryCode;
    s32 entryId;
    s32 file;
    u32 chunkTag;
    u32 riffSize;
    u32 chunkSize;
    u32 timeValue;
    u8 prefixChar;
    void *path;

    path = arg1;
    timeValue = -1U;
    entryCode = lookupCodeByName(path, D_201450);
    entryId = entryCode & 0xFFFF;
    if (entryId != 0xFFFF) {
        file = initRncDecoder(D_8004AE40, entryId);
        if (readStreamU32(file) == 0x46464952) {
            riffSize = readStreamU32(file);
            readStreamU32(file);
            do {
loop_3:
                if (func_80104EA4(file) < riffSize) {
                    u32 magic = 0x454D4954;
                    chunkTag = readStreamU32(file);
                    chunkSize = readStreamU32(file);
                    if (chunkTag == magic) {
                        timeValue = readStreamU32(file);
                    } else {
                        seekStream(file, chunkSize, 1);
                    }
                    goto loop_3;
                }
            } while (0);
        }
        closeFile(file);
        D_8002D170 = timeValue;
        gScaledWord = 0;
        D_8004AEB4 = 0;
        func_8011BFE0(path);
        if (*((u8 *)path) == 'd') {
            prefixChar = *((u8 *)path + 1);
            if (prefixChar == 'a' && *((u8 *)path + 2) == 't' && *((u8 *)path + 3) == prefixChar && *((u8 *)path + 4) == '\\') {
                path += 5;
            }
        }
        hashResourceName(path);
        if (D_8007DB7A == 0) {
            queueSoundWithPan(lookupSoundIdByCode(entryCode), 0x3F, 0x7FFD);
        }
    }
}
