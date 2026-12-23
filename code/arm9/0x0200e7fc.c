#pragma pseudocode raw

undefined4 FUN_0200e7fc(void)

{
  undefined4 uVar1;
  
  FUN_02004044();
  FUN_02004170();
  if (DAT_0207a4dc < 4) {
    if (DAT_0207a4dc != 0) {
      if (DAT_0207a4dc == 1) {
        FUN_020645ec(DAT_0207a4d2,DAT_0207a4d4,DAT_0207a4d6,DAT_0207a4d8);
        DAT_0207a4dc = 2;
        uVar1 = 0;
        goto LAB_0200e89c;
      }
      if (DAT_0207a4dc == 2) {
        uVar1 = 1;
        goto LAB_0200e89c;
      }
      if (DAT_0207a4dc == 3) {
        uVar1 = 0;
        FUN_02064740();
        DAT_0207a4dc = 1;
        goto LAB_0200e89c;
      }
    }
  }
  else if (DAT_0207a4dc == 0xff) {
    uVar1 = 0;
    goto LAB_0200e89c;
  }
  uVar1 = 0;
LAB_0200e89c:
  FUN_02064788(uVar1);
  return 8;
}
