#pragma pseudocode raw

void FUN_021b0574(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0203f978();
  if (param_2 == 0) {
    uVar1 = uVar1 & ~(1 << (param_1 & 0xff));
  }
  else {
    uVar1 = uVar1 | 1 << (param_1 & 0xff);
  }
  FUN_0203f954(uVar1 & 0xff);
  (&DAT_021fff5c)[param_1 * 6] = param_2;
  return;
}
