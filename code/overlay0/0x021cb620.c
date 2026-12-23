#pragma pseudocode raw

undefined1 FUN_021cb620(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_0220a9da)[param_1 * 0x24c];
  (&DAT_0220a9da)[param_1 * 0x24c] = param_2;
  return uVar1;
}
