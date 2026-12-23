#pragma pseudocode raw

undefined4 FUN_021d1240(void)

{
  int iVar1;
  undefined4 in_r3;
  
  switch(DAT_0220f732) {
  case 0:
    FUN_02050e84(6);
    FUN_02050f84(0xffffffff);
    iVar1 = FUN_0204cfbc();
    if (iVar1 == 1) {
      FUN_0204bb50(&DAT_021e1190,0,(int)DAT_0220f72c);
    }
    FUN_02050e84(0);
    DAT_0220f732 = 1;
    FUN_02052b94(0x12,0x8d,0);
    FUN_02050e84(3);
    break;
  case 1:
    DAT_0220f72c = FUN_0204d5bc();
    FUN_02050f84(0xffffffff);
    FUN_02050e84(3);
    iVar1 = FUN_0204b88c();
    if (iVar1 == 1) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_0220f732 = 5;
    }
    else if (DAT_0220f72c != -1) {
      FUN_02054dc0(0x39);
      if (DAT_0220f72c == 0x00) {
        iVar1 = FUN_0204cef4();
        if (iVar1 == 1) {
          FUN_0204bb50(&DAT_021e119c,DAT_0220f72d + 0x01,0);
          DAT_0220f732 = 3;
          FUN_02052b94(0x12,0x8d,9);
          FUN_02050e84(6);
        }
      }
      else if (DAT_0220f72c == 0x01) {
        iVar1 = FUN_0204cef4();
        if (iVar1 == 1) {
          FUN_0204bb50(&DAT_021e11a8,0,0);
          DAT_0220f732 = 4;
          FUN_02052b94(0x12,0x8d,0xc);
          FUN_02050e84(6);
        }
      }
      else if (DAT_0220f72c == 0x02) {
        FUN_02047e18(0);
        FUN_02048320();
        DAT_0220f732 = 5;
      }
    }
    break;
  case 2:
    break;
  case 3:
    DAT_0220f72c = FUN_0204d5bc();
    FUN_02050f84(6);
    iVar1 = (int)DAT_0220f72c;
    if ((-1 < iVar1) && (iVar1 < 8)) {
      if (DAT_02099e10 < *(uint *)(&DAT_021e1170 + (DAT_0220f72d - iVar1) * 4))
      {
        FUN_02054dc0(0x3a);
      }
      else {
        DAT_0220f730 = (DAT_0220f72d + 0x01) - DAT_0220f72c;
        FUN_02054dc0(0x39);
        FUN_02047e18(0);
        FUN_02048320();
        DAT_02099e10 = DAT_02099e10 -
                       *(int *)(&DAT_021e1170 +
                               ((int)DAT_0220f72d - (int)DAT_0220f72c) * 4);
        DAT_0220f732 = 5;
      }
    }
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      DAT_0220f72c = 0x00;
      DAT_0220f732 = 0;
      FUN_02054dc0(0x3a);
    }
    break;
  case 4:
    DAT_0220f72c = FUN_0204d5bc();
    if (-1 < DAT_0220f72c) {
      FUN_02054dc0(0x39);
      DAT_0220f72c = 0x01;
      DAT_0220f732 = 0;
    }
    iVar1 = FUN_0204b88c();
    if (iVar1 != 0) {
      FUN_02054dc0(0x3a);
      DAT_0220f72c = 0x01;
      DAT_0220f732 = 0;
    }
  }
  FUN_02052b94(0x17,8,0);
  FUN_02052b24(0x17,0x8d,0x1b,0,in_r3);
  FUN_02053114(0x17,DAT_02099e10,6,0);
  return 0;
}
