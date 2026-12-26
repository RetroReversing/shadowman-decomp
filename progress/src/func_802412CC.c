typedef struct { s32 w[40]; } Blk;
extern Blk sweepState;
extern Blk D_8006A660;
extern char D_24136C[];
extern void func_8023959C(char *);

void func_802412CC(void) {
    D_8006A660 = sweepState;
    func_8023959C(D_24136C);
    sweepState = D_8006A660;
}
