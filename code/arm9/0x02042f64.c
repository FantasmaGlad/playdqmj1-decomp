#pragma pseudocode raw

undefined4 FUN_02042f64(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_02046fb8();
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  return uVar2;
}
