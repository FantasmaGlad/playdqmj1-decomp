#pragma pseudocode raw

undefined4 FUN_0219af28(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  DAT_021ef2f0 = (int *)FUN_0203ab78(&s_021ddf44,1);
  if (DAT_021ef2f0 != (int *)0x0) {
    if (*DAT_021ef2f0 == 0x4d4345) {
      DAT_021ef2f4 = DAT_021ef2f0 + 2;
      uVar1 = 1;
    }
    else {
      FUN_0203ace8(DAT_021ef2f0,1);
      DAT_021ef2f0 = (int *)0x0;
    }
  }
  return uVar1;
}
