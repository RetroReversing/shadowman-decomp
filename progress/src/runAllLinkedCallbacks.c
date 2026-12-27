extern s32 D_8002D484;
struct E { s32 pad[3]; s32 x; s32 pad2[16]; };
extern struct E D_8006A9D8[];
extern void runLinkedCallbacks(s32);

/* Runs the linked callback for every entry in the table whose link value is set; called once per frame from drawGameFrame. */ void runAllLinkedCallbacks(void) {
    s32 index;
    for (index = 0; index < D_8002D484; index++) {
        if (D_8006A9D8[index].x != 0) {
            runLinkedCallbacks(D_8006A9D8[index].x);
        }
    }
}
