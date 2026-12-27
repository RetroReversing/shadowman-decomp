s32 seekStream(s32, s32, s32);
s32 func_80104EB0(s32);
s32 streamRead(s32 *, s32, s32, s32);

/* Scans the stream one byte at a time for a 4-byte tag, leaving the read position just past it. Returns 1 if found, 0 at the end of the stream. */ s32 findStreamTag(s32 stream, s32 tag) {
    s32 word;

    while (1) {
        streamRead(&word, 4, 1, stream);
        if (func_80104EB0(stream) != 0) {
            return 0;
        }
        seekStream(stream, -3, 1);
        if (word == tag) {
            break;
        }
    }
    seekStream(stream, 3, 1);
    return 1;
}
