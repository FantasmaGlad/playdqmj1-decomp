#pragma pseudocode raw

undefined4 FUN_02064fc0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((&DAT_021819b8)[param_1 * 0x188] != 0x00) {
    uVar1 = FUN_02036c80();
  }
  return uVar1;
}
