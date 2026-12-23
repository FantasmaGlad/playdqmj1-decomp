#pragma pseudocode raw

undefined4 FUN_020386ec(uint param_1)

{
  if ((param_1 < 0x10) && ((&DAT_02089a44)[param_1 * 0x114] == 0x00)) {
    return 1;
  }
  return 0;
}
