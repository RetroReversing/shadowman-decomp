typedef struct {
    void *unk0;
    s32 unk4[4];
} LevelConfig;

typedef struct Sub6DA8 {
    u8 pad[0xC];
    f32 unkC;
} Sub6DA8;

typedef struct Node6DA8 {
    u8 pad[0x28];
    Sub6DA8 *unk28;
    u8 pad2C[8];
    struct Node6DA8 *unk34;
} Node6DA8;

typedef struct {
    s32 unk0;
    Node6DA8 *unk4;
} List6DA8;

typedef struct {
    u8 pad[8];
    List6DA8 *unk8;
} Level6DA8;

typedef struct {
    u8 pad[0xC];
    s16 pendingFlag;
    u16 flags;
} MenuEntry6DA8;

typedef struct {
    u8 pad[0x8E];
    u8 unk8E;
} PendingLevel6DA8;

typedef struct {
    u8 pad[0x2C];
    u32 unk2C;
} SpawnFlags6DA8;

extern LevelConfig D_202C28;
extern u8 D_202AA8[];
extern u8 D_202C3C[];
extern u8 D_246C08[];
extern u8 gDrainFramesRequested;
extern u8 D_8002DBB0[];
extern u8 D_8004ADF8[];
extern void *gSpeechScriptBase;
extern u8 gTextWindow[];
extern Level6DA8 *gTextMenuList;
extern void *gTextMenu;
extern SpawnFlags6DA8 pendingSpawn;
extern PendingLevel6DA8 pendingLevel;
void flushCacheEntries(s32);
void *loadRelocatedBlob(s32, s16, void *);
void initTextWindow(void *);
void commitStatusMessage(void *);

/* Starts loading the level for a menu entry: flushes the cache, loads the level's relocated data, sets up the text window, drops spawn entries whose flags are not set, and clears the entry's pending flag. */
void loadMenuLevel(MenuEntry6DA8 *entry) {
    LevelConfig cfg;
    Node6DA8 *node;

    cfg = D_202C28;
    flushCacheEntries(0);
    if (entry->flags & 2) {
        cfg.unk0 = D_202AA8;
    } else {
        cfg.unk0 = NULL;
    }
    gDrainFramesRequested = 1;
    gSpeechScriptBase = D_246C08;
    gTextMenuList = loadRelocatedBlob((s32)D_8004ADF8, *(s16 *)((s32)entry + (pendingLevel.unk8E << 1)), &cfg);
    initTextWindow(gTextMenuList->unk8);
    commitStatusMessage(gTextWindow);
    if ((u8 *)entry == D_8002DBB0) {
        node = gTextMenuList->unk8->unk4;
        if (node != NULL) {
            SpawnFlags6DA8 *flags = &pendingSpawn;
            f32 limit = *(f32 *)0x202C44;
            do {
                if (node->unk28 != NULL) {
                    f32 distance = node->unk28->unkC;
                    u32 key;
                    if (!(limit <= distance)) {
                        key = (s32)distance;
                    } else {
                        key = (s32)(distance - limit);
                        key |= 0x80000000;
                    }
                    if (!(flags->unk2C & key)) {
                        node->unk28 = NULL;
                        *(void **)((s32)node + (pendingLevel.unk8E << 2)) = D_202C3C;
                    }
                }
                node = node->unk34;
            } while (node != NULL);
        }
    }
    entry->pendingFlag = 0;
    gTextMenu = entry;
}
