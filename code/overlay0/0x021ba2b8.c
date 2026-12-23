#pragma pseudocode raw

undefined4 FUN_021ba2b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((&DAT_02201d18)[param_1 * 0x278] != 0x00) {
    uVar1 = (&DAT_02201d34)[param_1 * 0x9e];
    (&DAT_02201d34)[param_1 * 0x9e] = param_2;
  }
  return uVar1;
}
