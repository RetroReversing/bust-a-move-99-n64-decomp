#include "decompdecomp_sync_9dc408744dc63186c500.h"
#line 1 "func.c"
/* identical to func_80035740 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to PiRawStartDma in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 *D_8007B280[]; extern s32 D_A4600000; extern s32 osVirtualToPhysical(void*);

/* Starts a PI DMA. s0 is the device/domain record (domain at +9, timing bytes at
 * +5..+8, cart address word at +12). D_8007B280[domain] caches the last record
 * programmed for that domain; the timing registers are only rewritten when a
 * byte changed. Then DRAM address (PI_DRAM_ADDR), cart address (PI_CART_ADDR) and
 * length (PI_WR_LEN for s1 == 0, PI_RD_LEN for s1 == 1) are written. s3 is the
 * byte count. Returns 0, or -1 for a bad direction. */
/* Starts a PI DMA: reprograms timing registers only for changed bytes, then writes DRAM address, cart address and length (write for direction 0, read for 1). Returns 0, or -1 for a bad direction. */ s32 osEPiRawStartDma(u8 *dmaRecord,s32 direction,s32 cartFlags,void *dramAddr,s32 length){
u32 domain;u8 *cached;u32 cachedByte;volatile u32 *timingReg;
if(*(volatile u32*)0xa4600010&3)do{}while(*(volatile u32*)0xa4600010&3);
domain=dmaRecord[9];cached=D_8007B280[domain];
if(cached!=dmaRecord){
 if(domain==0){
 if(cached[5]!=dmaRecord[5])*(volatile u32*)0xa4600014=dmaRecord[5];
 if(cached[6]!=dmaRecord[6])*(volatile u32*)0xa460001c=dmaRecord[6];
 if(cached[7]!=dmaRecord[7])*(volatile u32*)0xa4600020=dmaRecord[7]; cachedByte=cached[8];cached=(u8 *)(u32)dmaRecord[8];if(cachedByte!=(u32)cached){timingReg=(volatile u32*)0xa4600018;goto writeTiming;}
 }else{
 if(cached[5]!=dmaRecord[5])*(volatile u32*)0xa4600024=dmaRecord[5];
 if(cached[6]!=dmaRecord[6])*(volatile u32*)0xa460002c=dmaRecord[6];
 if(cached[7]!=dmaRecord[7])*(volatile u32*)0xa4600030=dmaRecord[7];
 cachedByte=cached[8];cached=(u8 *)(u32)dmaRecord[8];if(cachedByte!=(u32)cached){timingReg=(volatile u32*)0xa4600028;goto writeTiming;}
 }
 goto done;
 writeTiming:*timingReg=(u32)cached;
 done:D_8007B280[domain]=dmaRecord;
}
*(volatile u32*)0xa4600000=osVirtualToPhysical(dramAddr);
*(volatile u32*)0xa4600004=(*(u32*)(dmaRecord+12)|cartFlags)&0x1fffffff;
{ volatile u32 *lenReg;
switch(direction){case 0:lenReg=(volatile u32*)0xa460000c;break;case 1:lenReg=(volatile u32*)0xa4600008;break;default:return -1;}
*lenReg=length-1;return 0; }
}

