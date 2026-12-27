extern u8 D_8007DC29, D_80059088, saveRetried;
extern s32 D_8007E03C, D_8007E044, D_8007E050;
extern struct { s32 first, second, enabled, special; } menuSlotTable;
s32 updateSaveScan(void);
void sendSaveRequest(s8);
void setStatusMessage(void *, s32);
/* Runs the save scan once, then shows the status message for its result; a retry result also clears the save state. */ void showSaveScanStatus(void *arg0) {
    s32 scanResult;
    if (D_8007DC29) {
        if (D_80059088 != 1) setStatusMessage(arg0, D_8007E03C);
        return;
    }
    scanResult = updateSaveScan();
    if (scanResult == 0) {
        D_8007DC29 = 1;
        return;
    }
    switch (scanResult - 2) {
    case 4: saveRetried = 1; sendSaveRequest(0); return;
    case 0: if (D_8007E03C) setStatusMessage(arg0, D_8007E03C); return;
    case 1: if (D_8007E050) setStatusMessage(arg0, D_8007E050); return;
    case 2: if (menuSlotTable.enabled) setStatusMessage(arg0, menuSlotTable.special); return;
    case 3: if (D_8007E044) setStatusMessage(arg0, D_8007E044); return;
    case 5: if (menuSlotTable.first) setStatusMessage(arg0, menuSlotTable.first); return;
    }
}
