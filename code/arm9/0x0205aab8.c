#pragma pseudocode raw

uint FUN_0205aab8(int param_1,int param_2)

{
  uint uVar1;
  
  param_2 = param_2 * (uint)*(byte *)(DAT_0217d728 + param_1);
  uVar1 = param_2 / 3 & 0xff;
  if (param_2 != (param_2 / 3) * 3) {
    uVar1 = uVar1 + 1 & 0xff;
  }
  return uVar1;
}
