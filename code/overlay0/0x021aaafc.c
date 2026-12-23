#pragma pseudocode raw

undefined1 FUN_021aaafc(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_021f3366)[param_1 * 0x274];
  (&DAT_021f3366)[param_1 * 0x274] = param_2;
  return uVar1;
}
