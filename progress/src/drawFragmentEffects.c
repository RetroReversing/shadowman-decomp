typedef struct {
    u8 pad0[8];
    s32 kind;
    u8 padC[5];
    u8 colorR;
    u8 colorG;
    u8 colorB;
} FragInfo;

typedef struct {
    u8 pad0[0xC];
    FragInfo *info;
} FragNode;

typedef struct {
    s32 length;
    FragNode *node;
    u32 progress;
    u32 startPos;
} FragChannel;

typedef struct {
    u8 pad0[0x384];
    s32 unk384;
} State802D5668;

void drawCenteredTextLines(u8 *, u32, s32, s16, s32, s32, s32, s32);
u32 measureLine(s32);
void pushFragChannel(FragNode *, s32);
extern FragChannel fragChannels[];
extern s32 fragRotation;
extern s32 fragActiveChannel;
extern s32 D_8007C8FC;
extern s32 gFragDecaySteps;
extern State802D5668 cameraState;
extern u8 pendingLevel[];
extern u8 D_100F80[];

/* Draws the fragment effects. The active channel advances once per decay step; when it
   reaches the end of its length the camera state is marked finished. Each of the four
   channels, rotated by fragRotation, is then drawn unless pendingLevel[2] is set. */
void drawFragmentEffects(void) {
    s32 i;
    FragChannel *e;
    FragInfo *info;

    if (fragChannels[fragActiveChannel].length != 0) {
        for (i = 0; i < gFragDecaySteps * 2; i++) {
#define ACTIVE_FRAG fragChannels[fragActiveChannel]
            ACTIVE_FRAG.progress = ACTIVE_FRAG.startPos;
            if (ACTIVE_FRAG.progress >= ACTIVE_FRAG.startPos) {
                if (ACTIVE_FRAG.progress < measureLine(ACTIVE_FRAG.length)) {
                    ACTIVE_FRAG.progress = ACTIVE_FRAG.startPos;
                    pushFragChannel(ACTIVE_FRAG.node, ACTIVE_FRAG.length + ACTIVE_FRAG.startPos);
                } else {
                    cameraState.unk384 = -1;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        FragChannel *e = &fragChannels[(fragRotation + i) % 4];
        if (e->length != 0) {
            info = e->node->info;
            D_8007C8FC = info->kind;
            if (pendingLevel[2] == 0) {
                drawCenteredTextLines(D_100F80, e->progress, e->length,
                              (s16)((((D_100F80[0] & 0x7F) - 2) * i) + *(f32 *)0x21B194),
                              info->colorR, info->colorG, info->colorB, 0xFF);
            }
        }
    }
}
