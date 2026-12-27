extern EffectNode *gEffectListHead;
extern void *jtbl_217CB0[];
extern void *jtbl_217CE0[];
void updateEffectAnchors(EffectNode *, s32, s32);
void emitDecayingModelSparks(EffectNode *, s32, s32);
void allocEffectListBuffer(EffectNode *);
void ensureTrailBuffer(EffectNode *);
void initEffectTimerState(EffectNode *);
void func_802B87E8(EffectNode *, s32, s32);
void emitTrailSparks(EffectNode *, s32, s32);
void spawnHitSparkEffects(EffectNode *, s32, s32);
void emitModelSparkles(EffectNode *, s32, s32);
void freeEffectNode(EffectNode *, s32);
void func_802B7A44(EffectNode *, s32, s32);
void emitBurstSparks(EffectNode *, s32, s32);
void func_802BA2DC(void);

/* Runs every active effect node once per frame: each node's anchors and per-kind handlers, then the list is walked to the next node. */
void updateEffectList(void) {
    static void *cases[] = {
        &&a_1, &&a_2, &&a_3, &&a_4, &&a_end,
        &&b_1, &&b_2, &&b_3, &&b_def, &&b_4, &&b_end
    };
    EffectNode *node;
    EffectNode *next;
    u32 kindIndex;
    s32 enabled;
    void **flagTable;
    void **phaseTable;

    node = gEffectListHead;
    if (node != NULL) {
        enabled = 1;
        flagTable = jtbl_217CB0;
        phaseTable = jtbl_217CE0;
        do {
            next = node->next;
            if (*((u8 *)node + 0x17) == enabled) {
                if (node->mode == 0) {
                    updateEffectAnchors(node, node->unk_00, node->unk_08);
                } else if (node->mode < 4) {
                    emitDecayingModelSparks(node, node->unk_00, node->unk_08);
                }
            }
            if ((node->flags & 0xFFFF0000) == 0x1000000) {
                kindIndex = node->kind - 1;
                if (kindIndex >= 11) {
                    goto a_end;
                }
                goto *flagTable[kindIndex];
            a_1:
                if (node->trailBuf == NULL) allocEffectListBuffer(node);
                func_802B87E8(node, node->unk_00, node->unk_08);
                goto a_end;
            a_2:
                if (node->trailBuf == NULL) ensureTrailBuffer(node);
                emitTrailSparks(node, node->unk_00, node->unk_08);
                *((u8 *)node + 0x16) = enabled;
                goto a_end;
            a_3:
                if (node->trailBuf == NULL) initEffectTimerState(node);
                goto a_end;
            a_4:
                spawnHitSparkEffects(node, node->unk_00, node->unk_08);
            a_end:
                ;
            }
            if (*((u8 *)node + 0x15) == enabled) {
                kindIndex = node->kind - 1;
                if (kindIndex >= 11) {
                    goto b_def;
                }
                goto *phaseTable[kindIndex];
            b_1:
                emitModelSparkles(node, node->unk_00, node->unk_08);
                freeEffectNode(node, 0);
                goto b_end;
            b_2:
                func_802B87E8(node, node->unk_00, node->unk_08);
                goto b_end;
            b_3:
                if (node->trailBuf == NULL) initEffectTimerState(node);
                func_802B7A44(node, node->unk_00, node->unk_08);
                goto b_end;
            b_def:
                freeEffectNode(node, 0);
                goto b_end;
            b_4:
                emitBurstSparks(node, node->unk_00, node->unk_08);
            b_end:
                ;
            }
            node = next;
        } while (node != NULL);
    }
    func_802BA2DC();
}
