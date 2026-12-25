/* identical to func_80033C20 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u32 func_80097E90(void);
extern void func_80097EB0(s32);
extern u32 func_80097EA0(u32);
extern s32 func_800A2A80(s32,s32*);
extern s32 func_800A2B30(s32,s32);
extern void osWritebackDCache(s32,s32);
extern void osInvalICache(s32,s32);
extern void func_80097EC0(void);
extern void func_800A7200(s32,u32*);
extern u64 func_800AAD00(u64,u64);
extern void bzero(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_80097180;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_8007A070;
extern s32 D_8007A078;
extern u8 D_800D5702[];

void func_80097C80(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_800D5702+0x7cda)=1; func_80097EB0(func_80097E90()|0x20000000);
 func_80097EA0(0x1000800);
 do {} while(func_800A2A80(0x1fc007fc,&pifStatus));
 do {} while(func_800A2B30(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_80097180;
 *(VectorCode*)0x80000080=func_80097180;
 *(VectorCode*)0x80000100=func_80097180;
 *(VectorCode*)0x80000180=func_80097180;
 osWritebackDCache(0x80000000,0x190); osInvalICache(0x80000000,0x190);
 func_80097EC0(); func_800A7200(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_8007A070=ramSize; D_8007A070=func_800AAD00(D_8007A070*3,4); if(!D_8000030C) bzero(&D_8000031C,0x40);
 if(!D_80000300) D_8007A078=0x2f5b2d2;
 else if(D_80000300==2) D_8007A078=0x2e6025c;
 else D_8007A078=0x2e6d354;
}
