#pragma pseudocode raw

void FUN_021a231c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0204b868(param_2);
  iVar1 = (&DAT_0208f860)[iVar1 * 0x65];
  if (iVar1 == 0) {
    FUN_0204e764(param_2,3);
  }
  else if (iVar1 == 1) {
    FUN_0204e764(param_2,4);
  }
  else if (iVar1 == 2) {
    FUN_0204e764(param_2,5);
  }
  iVar1 = FUN_0204b868(param_2);
  iVar2 = FUN_0218d5c0(&DAT_0208f850 + iVar1 * 0x65);
  iVar1 = iVar2;
  if (iVar2 == 0) {
    iVar1 = DAT_021efd24;
  }
  if (iVar2 == 0 && iVar1 == 0) {
    FUN_020523f4(5);
  }
  if (DAT_021efd24 == 0) {
    iVar1 = FUN_0204b868(param_2);
    iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
    FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
    uVar3 = FUN_0204b868(param_2);
    FUN_02052b24(param_1,0x87,uVar3,1);
    return;
  }
  iVar1 = FUN_0204b868(param_2);
  iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_021efd38 + iVar1 * 0x194));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
  iVar1 = FUN_0204b868(param_2);
  FUN_02052ce8(param_1,&DAT_021efd2c + iVar1 * 0x194,1);
  return;
}
