#pragma pseudocode raw

undefined4 FUN_0203e878(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  iVar1 = 0x30444d42;
  uVar3 = 0;
  if (iVar2 != 0x30444d42) {
    iVar1 = 0x30585442;
  }
  if ((iVar2 == 0x30444d42 || iVar2 == iVar1) &&
     (iVar1 = FUN_0202ede8(), iVar1 != 0)) {
    iVar2 = FUN_02029a24();
    DAT_0209a784 = DAT_0209a784 + iVar2;
    iVar2 = FUN_02029a30(iVar1);
    DAT_0209a78c = DAT_0209a78c + iVar2;
    iVar1 = FUN_02029b40(iVar1);
    uVar3 = 1;
    DAT_0209a794 = DAT_0209a794 + iVar1;
  }
  return uVar3;
}
