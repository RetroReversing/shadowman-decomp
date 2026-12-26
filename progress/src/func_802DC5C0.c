typedef struct { char pad[4]; int a; int b; char pad2[0x59]; char c; } S;
int pfsSelectBank(void *);
int contRamWrite(int, int, int, int, int);

void func_802DC5C0(S *arg0, int arg1, int arg2, char arg3) {
    int i;
    arg0->c = arg3;
    if (pfsSelectBank(arg0) == 0) {
        i = 0;
        arg1 = arg1 * 8;
        do {
            if (contRamWrite(arg0->a, arg0->b, (arg1 + i) & 0xFFFF, arg2, 0) != 0) break;
            i++;
        } while (i < 8);
        arg0->c = 0;
        pfsSelectBank(arg0);
    }
}
