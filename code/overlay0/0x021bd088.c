#pragma pseudocode raw

uint FUN_021bd088(int param_1)

{
  uint uVar1;
  
  param_1 = param_1 * 0x60;
  uVar1 = 0;
  if (*(int *)(&DAT_02209d94 + param_1) != 0) {
    if (*(int *)(&DAT_02209df0 + param_1) != 0) {
      FUN_020393b0(&DAT_02209df0 + param_1);
      uVar1 = 2;
    }
    if ((&DAT_02209dd1)[param_1] != 0x00) {
      FUN_020390c0(&DAT_02209d98 + param_1);
      uVar1 = uVar1 | 1;
    }
    *(undefined4 *)(&DAT_02209d94 + param_1) = 0;
  }
  return uVar1;
}
