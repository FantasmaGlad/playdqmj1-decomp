#pragma pseudocode raw

void FUN_021c62d0(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_0221bcd0 == 0) {
    return;
  }
  uStack_c = in_r3;
  if (DAT_0221bb70 == 0) {
    if (DAT_0221bb74 == 0xd) {
      if (DAT_0221bcc4 == 0) {
        FUN_021c5288();
      }
      if (DAT_0221bcc4 == 3) {
        FUN_021c5308();
      }
    }
    if (DAT_0221bb74 == 6) {
      FUN_021c5804();
    }
  }
  iVar1 = DAT_0221bcd0;
  if (0x800 < DAT_0221bcd0) {
    iVar1 = DAT_0221bcd0 + -0x800;
  }
  if (0x1000 < DAT_0221bcd0) {
    iVar1 = DAT_0221bcd0 + -0x1000;
  }
  if (0x1800 < DAT_0221bcd0) {
    iVar1 = DAT_0221bcd0 + -0x1800;
  }
  FUN_021c35e8(&uStack_18);
  if ((0x7ff < DAT_0221bcd0) &&
     ((DAT_0221bcd0 < 0x1000 || (0x17ff < DAT_0221bcd0)))) {
    iVar1 = 0x1000 - iVar1;
  }
  iStack_14 = iStack_14 - iVar1;
  FUN_021c35d0(uStack_18,iStack_14,uStack_10);
  FUN_021c3620();
  DAT_0221bcd0 = DAT_0221bcd0 + 0x400;
  if (0x1fff < DAT_0221bcd0) {
    DAT_0221bcd0 = 0;
  }
  return;
}
