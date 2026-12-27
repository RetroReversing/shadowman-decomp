typedef struct { s16 id; u8 pad[0x1E]; } Entry;
typedef s32 M2C_UNK;
extern s32 gInputPressed;
extern Entry gTrackedObjects[];
extern u8 gMenuCursorCol, gMenuCursorRow, gMenuCursorIndex;
extern s8 D_80074C3A[];
void releaseMenuTrackedObject(s32);
void selectMenuItemForSlot(s32);
void resetStepperSystem(s32);
/* Moves the 5x6 menu cursor with the d-pad (wrapping), then handles select and back presses for the entry under it. */ void updateMenuCursor(void) {
 s32 menuAction; s16 entryId; s32 *actionTarget; s32 pressed;
 if(gInputPressed&4){if(gMenuCursorCol){gMenuCursorCol--;gMenuCursorIndex--;}else{gMenuCursorCol=4;gMenuCursorIndex+=4;}}
 else if(gInputPressed&8){if(gMenuCursorCol<4){gMenuCursorCol++;gMenuCursorIndex++;}else{gMenuCursorCol=0;gMenuCursorIndex-=4;}}
 if(gInputPressed&1){if(gMenuCursorRow){gMenuCursorRow--;gMenuCursorIndex-=5;}else{gMenuCursorRow=5;gMenuCursorIndex+=0x19;}}
 else if(gInputPressed&2){if(gMenuCursorRow<5){gMenuCursorRow++;gMenuCursorIndex+=5;}else{gMenuCursorRow=0;gMenuCursorIndex-=0x19;}}
 if(gInputPressed&0x400){entryId=gTrackedObjects[gMenuCursorIndex].id;if(entryId==0||entryId==0x16||entryId==0x18||entryId==0x1D||entryId==4){selectMenuItemForSlot(0);actionTarget=(s32*)0x80030000;}else if(D_80074C3A[0]!=-1||(D_80074C3A[1]!=D_80074C3A[0])){resetStepperSystem(0);releaseMenuTrackedObject(0);releaseMenuTrackedObject(1);goto block_27;}else{actionTarget=(s32*)&gInputPressed;}}
 else {block_27:actionTarget=(s32*)&gInputPressed;}
 pressed=gInputPressed;menuAction=0;if((pressed&0x100)||(menuAction=1,(pressed&0x200)!=0))selectMenuItemForSlot(menuAction);
}
