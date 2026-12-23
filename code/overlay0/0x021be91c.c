#pragma pseudocode raw

undefined4 * FUN_021be91c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  iVar1 = FUN_021be8b8();
  if ((iVar1 != 0) &&
     (puVar4 = (undefined4 *)(iVar1 + 0x20), param_2 != (undefined4 *)0x0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    uVar3 = *(undefined4 *)(iVar1 + 0x28);
    *param_2 = *puVar4;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
  }
  return puVar4;
}
