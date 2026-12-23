#pragma pseudocode raw

int FUN_021e198c(int param_1)

{
  uint uVar1;
  
  if (((&DAT_0221d5e0)[param_1 * 0xfc] & 1) == 0) {
    return 0;
  }
  uVar1 = FUN_02035830((&DAT_0221d5e0)[param_1 * 0xfc]);
  return uVar1 % 5 + 1;
}
