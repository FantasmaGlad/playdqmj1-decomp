#pragma pseudocode raw

bool FUN_0218d5c0(int param_1)

{
  bool bVar1;
  
  DAT_021e2ce8 = 3;
  bVar1 = *(byte *)(param_1 + 0x72) < 10;
  if (bVar1) {
    DAT_021e2ce8 = 0;
  }
  return !bVar1;
}
