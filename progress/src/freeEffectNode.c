typedef struct { s32 field_0; s32 field_4; s32 field_8; u8 pad_C[8]; s8 field_14; s8 field_15; u8 pad_16; s8 field_17; u8 pad_18; s8 field_19; u8 pad_1A[6]; s32 field_20; s32 field_24; void *field_28; void *field_2C; } Record;
extern s32 D_8007AFAC; extern void *gEffectPool; extern void *gEffectListHead; extern s32 gEffectNodeCount;
extern s32 freeSlotById(s32); extern s32 func_802737DC(void);
/* Clears a node's fields, frees its blocks, unlinks it from the active list, returns it to the pool, and decrements the live-node count. */ void freeEffectNode(Record *node, s32 flags) {
 node->field_0=0; node->field_8=0; node->field_14=0; node->field_15=0; node->field_17=0; node->field_19=0;
 if ((flags&1)==0) { D_8007AFAC=node->field_4; func_802737DC(); }
 if(node->field_20) freeSlotById(node->field_20); if(node->field_24) freeSlotById(node->field_24); node->field_20=0;
 if(node->field_2C==0) { gEffectListHead=node->field_28; if(node->field_28) ((Record*)node->field_28)->field_2C=0; }
 else { ((Record*)node->field_2C)->field_28=node->field_28; if(node->field_28) ((Record*)node->field_28)->field_2C=node->field_2C; }
 node->field_28=gEffectPool; gEffectPool=node; gEffectNodeCount--;
}
