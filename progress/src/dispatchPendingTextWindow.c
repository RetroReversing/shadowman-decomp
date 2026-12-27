extern s32 gPendingTextWindow;
void setTextWindowRequest();
void holdTextWindowIfBusy();

/* Sends the pending text window request if one is queued, otherwise holds the text window while busy. */ void dispatchPendingTextWindow(s32 request) {
    s32 pending = gPendingTextWindow;
    if (pending != 0) {
        setTextWindowRequest(request, pending);
    } else {
        holdTextWindowIfBusy();
    }
}
