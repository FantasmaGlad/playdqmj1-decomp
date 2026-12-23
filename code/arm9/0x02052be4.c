#pragma pseudocode raw

void FUN_02052be4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar3 = (char *)FUN_02052294();
  if (*pcVar3 == 0x00) {
    FUN_02008db0();
  }
  DAT_0216ee4e = FUN_02046e8c(param_3);
  if (DAT_0216ee4e == 0) {
    return;
  }
  uVar2 = *(ushort *)(pcVar3 + 2);
  iVar6 = *(int *)(pcVar3 + 0xc);
  if (pcVar3[1] == 0x02) {
    iVar1 = param_4 << 6;
    iVar4 = param_4 << 1;
  }
  else {
    iVar1 = param_4 << 5;
    iVar4 = param_4;
  }
  uVar5 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  FUN_02042f48(iVar6 + iVar1);
  FUN_02042f64(*(undefined4 *)(pcVar3 + 0x10));
  FUN_02042f80((uint)uVar2 + iVar4 & 0xffff);
  FUN_02046ec8(param_3,pcVar3[6]);
  FUN_020432c4(pcVar3[4],pcVar3[5],pcVar3[6],pcVar3[7]);
  FUN_02043b5c(param_3,pcVar3[6],pcVar3[7],param_4);
  FUN_02046fd8(uVar5);
  return;
}
