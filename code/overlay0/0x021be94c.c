#pragma pseudocode raw

undefined4 FUN_021be94c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x3e7000;
  iVar1 = FUN_021be8b8();
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return uVar2;
}
