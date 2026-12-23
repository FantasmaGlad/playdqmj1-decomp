#pragma pseudocode raw

void FUN_0219f3b4(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  
  FUN_02052e50(0x19,8,0,0,0,param_4);
  if (DAT_021efcf8 <= param_1) {
    DAT_021efcd4 = 0;
    FUN_02050f84((int)DAT_021de348);
    FUN_02052b24(0x19,0x96,0x13,0);
    return;
  }
  sVar1 = (&DAT_021efce6)[param_1];
  if (sVar1 < 0) {
    FUN_02050f84((int)DAT_021de34b);
    FUN_02052b24(0x19,0x96,0x12,0);
    FUN_02052e50(0x19,0x96,7,0,10,param_4);
    FUN_02052e50(0x19,0x8d,(&DAT_021efcfa)[param_1] + 0x1b,0,0xc);
    FUN_02052e50(0x19,0x88,(&DAT_021efd00)[param_1] + 0x44,0,0xe);
    FUN_02052e50(0x19,2,(&DAT_021efd00)[param_1],1,0xe);
    DAT_021efcd4 = 0;
    return;
  }
  DAT_021de16e = *(undefined2 *)(&DAT_0208f85c + sVar1 * 0x65);
  DAT_021efcd4 = 1;
  FUN_02063878(&DAT_0208f850 + sVar1 * 0x65);
  return;
}
