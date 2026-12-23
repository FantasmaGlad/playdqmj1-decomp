#pragma pseudocode raw

undefined4 FUN_021b9140(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0205461c();
  if (uVar1 < 0x3a02) {
    return 0;
  }
  if (uVar1 < 0x3bc4) {
    return 1;
  }
  if (uVar1 < 0x3ca4) {
    return 2;
  }
  if (uVar1 < 0x3ca5) {
    return 3;
  }
  if (uVar1 < 27000) {
    uVar2 = 4;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}
