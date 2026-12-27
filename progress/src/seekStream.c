/* Moves a stream's read position: whence 0 sets it to offset, 1 adds offset, and 2 sets it and the stream's second cursor (index 2) to offset. */ s32 seekStream(s32 *stream, s32 offset, s32 whence)
{
    switch (whence) {
    case 0:
        stream[1] = offset;
        break;
    case 1:
        stream[1] += offset;
        break;
    case 2:
        stream[2] = offset;
        stream[1] = offset;
        break;
    }
    return 0;
}
