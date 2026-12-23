#pragma pseudocode raw

void FUN_0219ba60(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (DAT_021ef32c + 1 <= param_2) {
    FUN_0204e764(param_2,2);
    FUN_02052b94(param_1,0x96,6);
    return;
  }
  iVar1 = FUN_0219d648((int)(char)param_2,&DAT_021ef2e5);
  FUN_0204b868(param_2);
  if (iVar1 == 0) {
    FUN_020523f4(5);
  }
  else {
    FUN_020523f4(0);
  }
  iVar1 = FUN_02047dd8(DAT_021ef340);
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
  FUN_02052ce8(param_1,&DAT_021ef334,1);
  return;
}
