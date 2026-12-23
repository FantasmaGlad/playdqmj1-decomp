#pragma pseudocode raw

uint FUN_021cb89c(int param_1)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if ((&DAT_0220aa88)[param_1 * 0x24c] != 0x00) {
    uVar1 = (uint)(byte)(&DAT_0220aa89)[param_1 * 0x24c];
  }
  return uVar1;
}
