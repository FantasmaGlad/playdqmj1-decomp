#pragma pseudocode raw

undefined1 FUN_0206505c(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  param_1 = param_1 * 0x188;
  uVar1 = 0;
  if ((&DAT_021819b8)[param_1] != 0x00) {
    uVar1 = (&DAT_02181a3c)[param_1];
    (&DAT_02181a3c)[param_1] = param_2;
  }
  return uVar1;
}
