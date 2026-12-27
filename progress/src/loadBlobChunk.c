void sendBlobLoadRequest(s32, s32, s32, s32, s32);

/* Queues a blocking blob load of length bytes from src into dst, replying on replyQueue. */ void loadBlobChunk(s16 length, s32 dst, s32 src, s32 replyQueue) {
    sendBlobLoadRequest(src, length, dst, replyQueue, 1);
}
