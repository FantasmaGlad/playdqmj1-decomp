#pragma pseudocode raw

void FUN_0200e1bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  FUN_020414a8(6,0x2800,param_3,param_4,param_4);
  FUN_02047e18(0x1d);
  FUN_021d9b74();
  FUN_0203ad14();
  FUN_020029f4(0x60);
  _DAT_0400000a = _DAT_0400000a & 0x43;
  _DAT_0400000c = _DAT_0400000c & 0x43 | 0x100;
  _DAT_0400000e = _DAT_0400000e & 0x43 | 0x200;
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
  FUN_020095b0(0,0x6000000,0x80000);
  FUN_020095b0(0,0x6400000,0x40000);
  FUN_020095b0(0,0x7000000,0x400);
  FUN_020096bc(&DAT_0207a4d2,0,8);
  FUN_0203e5f8(4);
  DAT_0207a4d1 = 0;
  DAT_0207a4dd = 0;
  DAT_0207a4de = 0;
  if (((DAT_0208d4e3 + -4) * 0x1000000 >> 0x18 & 0xffU) < 2) {
    FUN_02047e18(8);
    return;
  }
  if (DAT_0208d4e3 == 0) {
    return;
  }
  iVar1 = FUN_02054a20();
  if (0x24 < iVar1) {
    if (iVar1 < 0x83) {
      if (iVar1 < 0x82) {
        if (iVar1 < 0x81) {
          if (iVar1 != 0x80) goto LAB_0200e434;
        }
        else if (iVar1 != 0x81) goto LAB_0200e434;
      }
    }
    else if (iVar1 < 0x84) {
      if (iVar1 != 0x83) goto LAB_0200e434;
    }
    else if (iVar1 != 0x84) goto LAB_0200e434;
    if ((DAT_0208d4e3 != 0x02) &&
       (DAT_0209a048 = DAT_0209a048 + 1, 999 < DAT_0209a048)) {
      DAT_0209a048 = 999;
    }
    goto LAB_0200e434;
  }
  if (iVar1 < 0x24) {
    if (iVar1 < 0x22) {
      if (iVar1 < 0x21) {
        if (iVar1 < 0x15) {
          if (-1 < iVar1 + -0x10) {
            (*(code *)((iVar1 + -0x10) * 4 + 0x200e2f0))();
            return;
          }
          goto LAB_0200e434;
        }
        if (iVar1 != 0x20) goto LAB_0200e434;
      }
    }
    else if (iVar1 < 0x23) {
      if (iVar1 != 0x22) goto LAB_0200e434;
    }
    else if (iVar1 != 0x23) goto LAB_0200e434;
  }
  if (DAT_0208d4e3 == 0x02) {
    DAT_0208d4e3 = 0x03;
    DAT_0208d4e0 = 0;
  }
  else {
    DAT_0209a046 = DAT_0209a046 + 1;
    if (999 < DAT_0209a046) {
      DAT_0209a046 = 999;
    }
  }
LAB_0200e434:
  iVar1 = (int)DAT_0208d4e3;
  bVar2 = iVar1 == 2;
  if (bVar2) {
    iVar1 = (int)DAT_0208d4e0;
  }
  if ((bVar2 && iVar1 == 5) &&
     (DAT_0209a04a = DAT_0209a04a + 1, 999 < DAT_0209a04a)) {
    DAT_0209a04a = 999;
  }
  FUN_02047e18(8);
  return;
}
