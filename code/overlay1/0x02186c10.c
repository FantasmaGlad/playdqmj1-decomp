#pragma pseudocode raw

undefined4 FUN_02186c10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_021a79c0();
  if ((char)(&DAT_0221d615)[param_1 * 0x1f8] < 0x00) {
    uVar1 = 0;
  }
  return uVar1;
}
