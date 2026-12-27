typedef struct {
    s32 flags;
    u8 pad4[0x2C];
    s32 type;
    s32 v[7];
} Scratch;

typedef struct { u8 pad[0x14]; s16 id; } Info88;
typedef struct { u8 pad[0x6C]; s32 f6C; u8 pad70[0x18]; Info88 *f88; } Owner;
typedef struct { s32 f0; s32 f4; } Node;

typedef struct {
    s32 kind;
    s32 flags;
    s32 f8;
    Owner *owner;
    Node *node;
    s32 type;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2c;
    s32 f30;
    s32 f34;
    u8 pad38[0x18];
} Record;

typedef struct {
    u8 pad0[8];
    Record *recs;
    u8 padC[4];
    s32 f10;
    s16 f14;
} Arg0;

s32 openVerifiedStream(s32, s16);
s16 readStreamS16(s32);
void readSceneRecord(Scratch *, s32);
void memsetBytes(void *, s32, s32);
s32 findNearbyTargetPoint(Scratch *, Owner **);
void refreshActorControlFlags(s32);
Node *findEventRecord(Scratch *);
void registerActorPoint(Record *);
void closeFile(s32);
void func_80245D04(void *);
extern s32 D_8002D484;
extern s32 D_8002D4CC[];
extern s32 currentLevel;
extern Record D_8006A9D8[];

/* Reads this scene's records from the stream into the global record table, links each to its owner or node, and sets loader->recs to the table. */ void loadSceneRecords(Arg0 *loader) {
    Scratch sp;
    Record *curRec;
    s32 idx;
    s32 stream;
    s32 kind;

    loader->recs = 0;
    stream = openVerifiedStream(loader->f10, loader->f14);
    if (stream != 0) {
        idx = D_8002D484;
        D_8002D484 += readStreamS16(stream);
        for (; idx < D_8002D484; idx++) {
            readSceneRecord(&sp, stream);
            memsetBytes(&D_8006A9D8[idx], 0, 0x50);
            D_8006A9D8[idx].flags = sp.flags;
            D_8006A9D8[idx].f8 = 0;
            kind = findNearbyTargetPoint(&sp, &D_8006A9D8[idx].owner);
            D_8006A9D8[idx].kind = kind;
            if (D_8006A9D8[idx].owner != NULL && kind == 2) {
                refreshActorControlFlags(D_8006A9D8[idx].owner->f6C);
            }
            D_8006A9D8[idx].node = findEventRecord(&sp);
            D_8006A9D8[idx].type = D_8002D4CC[sp.type];
            D_8006A9D8[idx].f18 = sp.v[0];
            D_8006A9D8[idx].f1c = sp.v[1];
            D_8006A9D8[idx].f20 = sp.v[2];
            D_8006A9D8[idx].f24 = sp.v[3];
            D_8006A9D8[idx].f28 = sp.v[4];
            D_8006A9D8[idx].f2c = sp.v[5];
            D_8006A9D8[idx].f30 = sp.v[6];
            D_8006A9D8[idx].f34 = sp.v[6];
            if (sp.type == 0x10 && D_8006A9D8[idx].owner != NULL && D_8006A9D8[idx].owner->f88->id == 0x206 && D_8006A9D8[idx].f30 != 0x1E) {
                D_8006A9D8[idx].f30 = 0x1E;
                D_8006A9D8[idx].f34 = 0x1E;
            }
            if (currentLevel == 0 && D_8006A9D8[idx].owner == NULL && D_8006A9D8[idx].node != NULL) {
                D_8006A9D8[idx].node->f4 = 0x7F;
            }
            if (D_8006A9D8[idx].node != NULL) {
                switch (D_8006A9D8[idx].kind) {
                case 4:
                    *(Node **)((u8 *)D_8006A9D8[idx].owner + 0x18) = D_8006A9D8[idx].node;
                    D_8006A9D8[idx].owner = NULL;
                    break;
                case 5:
                    *(Node **)((u8 *)D_8006A9D8[idx].owner + 0x14) = D_8006A9D8[idx].node;
                    D_8006A9D8[idx].owner = NULL;
                    break;
                default:
                    if (D_8006A9D8[idx].owner != NULL) {
                        registerActorPoint(&D_8006A9D8[idx]);
                        if (D_8006A9D8[idx].type == D_8002D4CC[13]) {
                            D_8006A9D8[idx].node->f0 |= 0x40;
                            D_8006A9D8[idx].flags |= 2;
                        }
                    }
                    break;
                }
            }
        }
        closeFile(stream);
        for (idx = 0; idx < D_8002D484; idx++) {
            curRec = &D_8006A9D8[idx];
            if (curRec->type == D_8002D4CC[12]) {
                func_80245D04(&curRec->node[2]);
                if (curRec->owner == NULL) {
                    curRec->node->f4 = 0x7F;
                }
                curRec->node->f0 |= 0x10;
            }
        }
        loader->recs = D_8006A9D8;
    }
}
