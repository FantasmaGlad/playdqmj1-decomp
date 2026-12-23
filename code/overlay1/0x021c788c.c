#pragma pseudocode raw

bool FUN_021c788c(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = FUN_0203742c(param_1,&local_18);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x70) = local_18;
    *(undefined4 *)(param_1 + 0x74) = uStack_14;
    *(undefined4 *)(param_1 + 0x78) = uStack_10;
  }
  FUN_021c7770(param_1);
  return iVar1 != 0;
}
