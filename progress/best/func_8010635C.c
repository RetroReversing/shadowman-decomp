extern void osCreateMesgQueue(void*,void*,s32); extern void func_80116FE0(s32,void*,s32); extern s32 func_80116D80(void*,s32**,s32); extern void func_80116EB0(void*,void*,s32); extern void func_80118370(s32,s32); extern void func_80118630(s32,s32); extern s32 func_80115590(s32,s32,s32,s32); extern s32 D_8004B3FC;
#define BRK() __builtin_trap()
void func_8010635C(void){s32*msg;void*q;
 osCreateMesgQueue(&D_8004B3FC,(u8*)&D_8004B3FC+0x18,1);func_80116FE0(8,&D_8004B3FC,0xBEEF);
 q=(u8*)&D_8004B3FC-0x184;
 while(1){func_80116D80(q,&msg,1);
 if((u32)msg[0]>=2)BRK();
 if(*(s32*)((u8*)&D_8004B3FC+8)!=0)BRK();
 if(msg[3]&1)BRK();if(msg[2]&7)BRK();if(msg[1]==0||(msg[1]&1))BRK();if(msg[2]>=0)BRK();
 func_80118630(msg[2],msg[1]);func_80115590(msg[0],msg[3],msg[2],msg[1]);func_80116D80(&D_8004B3FC,0,1);func_80118370(msg[2],msg[1]);func_80116EB0((void*)msg[4],msg,1);}
}
