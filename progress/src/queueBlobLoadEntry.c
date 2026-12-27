/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void queueBlobLoad();
/* Queues a blob load, passing blob id, ROM address, RAM address and length to queueBlobLoad in its own argument order. */ void queueBlobLoadEntry(s16 blobId, s32 ramAddr, s32 romAddr, s32 length) {
    queueBlobLoad(romAddr, blobId, ramAddr, length, /* extra? */ 0);
}
