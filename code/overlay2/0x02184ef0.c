#pragma pseudocode raw

undefined4 FUN_02184ef0(void)

{
  undefined4 uVar1;
  
  FUN_02004044();
  FUN_02004170();
  FUN_020415fc(4);
  if (DAT_021fa12c < 4) {
    if (DAT_021fa12c != 0) {
      if (DAT_021fa12c == 1) {
        FUN_020645ec(DAT_021fa124,DAT_021fa126,DAT_021fa128,DAT_021fa12a);
        DAT_021fa12c = 2;
        uVar1 = 0;
        goto LAB_02184f98;
      }
      if (DAT_021fa12c == 2) {
        uVar1 = 1;
        goto LAB_02184f98;
      }
      if (DAT_021fa12c == 3) {
        uVar1 = 0;
        FUN_02064740();
        DAT_021fa12c = 1;
        goto LAB_02184f98;
      }
    }
  }
  else if (DAT_021fa12c == 0xff) {
    uVar1 = 0;
    goto LAB_02184f98;
  }
  uVar1 = 0;
LAB_02184f98:
  FUN_02064788(uVar1);
  return 10;
}
