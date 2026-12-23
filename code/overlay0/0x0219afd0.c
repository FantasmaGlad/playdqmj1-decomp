#pragma pseudocode raw

undefined4 FUN_0219afd0(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  DAT_021ef2f8 = (int *)FUN_0203ab78(&s_021ddf54,1);
  if (DAT_021ef2f8 != (int *)0x0) {
    if (*DAT_021ef2f8 == 0x434345) {
      DAT_021ef2fc = DAT_021ef2f8 + 2;
      uVar1 = 1;
    }
    else {
      FUN_0203ace8(DAT_021ef2f8,1);
      DAT_021ef2f8 = (int *)0x0;
    }
  }
  return uVar1;
}
