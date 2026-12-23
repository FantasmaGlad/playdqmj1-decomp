#pragma pseudocode raw

undefined4 FUN_0219e924(void)

{
  if (DAT_021ef788 == 0) {
    return 0;
  }
  if (DAT_021ef784 < 0) {
    if (DAT_021ef788 < -DAT_021ef784) {
      DAT_021ef784 = -DAT_021ef788;
    }
    DAT_02099e10 = DAT_02099e10 + DAT_021ef784;
    DAT_02099e14 = DAT_02099e14 - DAT_021ef784;
    DAT_021ef788 = DAT_021ef788 + DAT_021ef784;
    FUN_02054dc0(0x3c);
    FUN_0204ba30();
  }
  else {
    if (DAT_021ef788 < DAT_021ef784) {
      DAT_021ef784 = DAT_021ef788;
    }
    DAT_02099e10 = DAT_02099e10 + DAT_021ef784;
    DAT_02099e14 = DAT_02099e14 - DAT_021ef784;
    DAT_021ef788 = DAT_021ef788 - DAT_021ef784;
    FUN_02054dc0(0x3c);
    FUN_0204ba30();
  }
  return 1;
}
