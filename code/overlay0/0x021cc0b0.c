#pragma pseudocode raw

undefined4 FUN_021cc0b0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_02054a10();
  if (iVar1 == 2) {
    FUN_021bcd04(0);
    return 1;
  }
  iVar1 = FUN_02054a20();
  if (iVar1 == 0x20) {
    uVar2 = FUN_021cc048();
    return uVar2;
  }
  return 1;
}
