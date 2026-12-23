#pragma pseudocode raw

undefined4 FUN_021bbd94(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_021bbd6c();
  if (iVar1 != 0) {
    iVar1 = FUN_0205461c();
    if (iVar1 == 0x3ca4) {
      FUN_0205462c(0x3ca5);
      FUN_021b90d0(0x12);
      uVar2 = 1;
    }
    else if (iVar1 == 27000) {
      FUN_0205462c(0);
      FUN_021b90d0(0x12);
      uVar2 = 1;
    }
  }
  return uVar2;
}
