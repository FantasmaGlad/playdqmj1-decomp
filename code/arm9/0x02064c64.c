#pragma pseudocode raw

undefined4 FUN_02064c64(void)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  
  psVar2 = (short *)FUN_02037b2c();
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    return 0x19a;
  }
  if (sVar1 == 1) {
    return 0x334;
  }
  if (sVar1 == 6) {
    uVar3 = 0x1000;
  }
  else {
    uVar3 = 0x19a;
  }
  return uVar3;
}
