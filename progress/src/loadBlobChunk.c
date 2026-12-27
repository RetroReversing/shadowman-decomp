void sendBlobLoadRequest(s32, s32, s32, s32, s32);

void loadBlobChunk(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sendBlobLoadRequest(arg2, arg0, arg1, arg3, 1);
}
