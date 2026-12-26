extern char *D_8006A4C0;
int allocZeroedBlock(int, int, int);
void memsetBytes(int, int, int);
char *func_8023C3E0(void) {
    char *r = D_8006A4C0;
    if (r != 0) {
        D_8006A4C0 = *(char **)(r + 0x88);
    } else {
        r = (char *)allocZeroedBlock(0x8C, 2, 0);
    }
    memsetBytes((int)r, 0, 0x8C);
    return r;
}
