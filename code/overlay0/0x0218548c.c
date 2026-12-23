#pragma pseudocode raw

void FUN_0218548c(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  psVar2 = (short *)FUN_0218ca8c(param_2);
  sVar1 = *psVar2;
  (&DAT_0216b7b6)[param_2] = sVar1;
  if (sVar1 == -1) {
    FUN_020523f4(5);
    FUN_02052b94(param_1,8,0);
    FUN_02052b24(param_1,0x88,0xe,2,param_4);
    FUN_0204e730(param_2,1);
    return;
  }
  FUN_02052b94(param_1,8,0);
  FUN_0204e764(param_2,1);
  FUN_020528d4(0x19,2);
  iVar3 = FUN_02047dd8((int)(short)(&DAT_0216b7b6)[param_2]);
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar3 + 4) & 0xff) >> 4) + 0x44,2);
  FUN_02052b24(param_1,0x88,0x7a,4);
  iVar3 = FUN_02047dd8((int)(short)(&DAT_0216b7b6)[param_2]);
  FUN_02052b24(param_1,0x89,(*(ushort *)(iVar3 + 4) & 0xf) + 0x13,8);
  FUN_0204e730(param_2,0);
  return;
}
