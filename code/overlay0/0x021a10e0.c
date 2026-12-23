#pragma pseudocode raw

undefined4 FUN_021a10e0(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  DAT_021efd0c = (int *)FUN_0203ab78(&s_021de350,1);
  if (DAT_021efd0c != (int *)0x0) {
    if (*DAT_021efd0c == 0x494d4f) {
      DAT_021efd10 = DAT_021efd0c + 2;
      uVar1 = 1;
    }
    else {
      FUN_0203ace8(DAT_021efd0c,1);
    }
  }
  return uVar1;
}
