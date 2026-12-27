extern u8 *loadSpeechBlock(s32, s16);
extern s32 func_8011BF70(u8 *, u8 *);
extern s32 isSpaceChar(u8);
extern void setSpeechVariable(u8 *, u8 *);
extern u8 D_21B19C[];

/* Walks a speech script: each <tag> line is followed by a value line. Tags found in the table
 * (D_21B19C lists the known names) get their value stored; stops at the first unknown tag. */
void readSpeechTags(s32 arg0, s16 arg1) {
    u8 tagName[0x50];
    u8 *s;
    s32 done;
    s32 n;

    u8 *r;

    r = loadSpeechBlock(arg0, arg1);
    if (r != 0) {
        s = r;
        done = 0;
        do {
            while (*s++ != '<') {
            }
            n = 0;
            while (*s != '>' && n < 0x50) {
                tagName[n++] = *s++;
            }
            tagName[n] = 0;
            if (func_8011BF70(tagName, D_21B19C) == 0) {
                done = 1;
            } else {
                while (*s++ != '\n') {
                }
                while (isSpaceChar(*s) != 0) {
                    s++;
                }
                setSpeechVariable(tagName, s);
            }
        } while (done == 0);
    }
}
