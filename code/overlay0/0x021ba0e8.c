#pragma pseudocode raw

undefined1 FUN_021ba0e8(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (&DAT_02201c6a)[param_1 * 0x278];
  (&DAT_02201c6a)[param_1 * 0x278] = param_2;
  return uVar1;
}
