s32 osRecvMesg(void *, s16 **, s32);
void handlePageFault(void);
void func_80106E34(s16 *);
void func_80106F38(s16 *);
void func_80107018(s16 *);
extern char D_8004B44C[];

void func_801071D4(void) {
    s16 *message;

    for (;;) {
        osRecvMesg(D_8004B44C, &message, 1);
        switch (*message) {
        case 0:
            handlePageFault();
            break;
        case 1:
            func_80106E34(message);
            break;
        case 3:
            func_80106F38(message);
            break;
        case 2:
            func_80107018(message);
            break;
        default:
            break;
        }
    }
}
