#pragma pseudocode raw

bool FUN_021bdc38(void)

{
  uint uVar1;
  
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    uVar1 = FUN_02035830();
    return (uVar1 & 1) == 0;
  }
  if ((DAT_0221e409 & 4) == 0) {
    uVar1 = FUN_02035830();
    return (uVar1 & 1) == 0;
  }
  uVar1 = FUN_02035830();
  return (uVar1 & 3) == 0;
}
