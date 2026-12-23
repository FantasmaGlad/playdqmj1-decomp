#pragma pseudocode raw

bool FUN_02186dfc(int param_1)

{
  uint uVar1;
  
  if ((ushort)(&DAT_0221e464)[param_1 >> 2] < 300) {
    uVar1 = FUN_02035830((&DAT_0221e464)[param_1 >> 2]);
    return uVar1 % 100 < 0x32;
  }
  return false;
}
