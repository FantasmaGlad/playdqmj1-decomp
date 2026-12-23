#pragma pseudocode raw

undefined4 FUN_0219db20(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  switch(DAT_021ef78e) {
  case 0:
    iVar3 = FUN_0219e924();
    if (iVar3 != 1) {
      DAT_021ef640 = FUN_0204d5bc();
      iVar3 = FUN_0204b88c();
      cVar1 = 0x01;
      if (iVar3 != 1) {
        cVar1 = DAT_021ef640;
      }
      if (iVar3 != 1 && cVar1 != 0x02) {
        if (cVar1 == 0x00) {
          if (DAT_02099e10 == 0) {
            DAT_021ef78e = 5;
            FUN_02054dc0(0x3a);
          }
          else if (DAT_02099e14 == 9999999) {
            DAT_021ef78e = 6;
            FUN_02054dc0(0x3a);
          }
          else {
            FUN_02054dc0(0x39);
            FUN_02050f84(0x41);
            DAT_021ef78e = 1;
            DAT_021ef63c = 0;
            FUN_0219e114();
            FUN_02052b94(0x12,0x9a,10);
          }
        }
        else if (cVar1 == 0x01) {
          if (DAT_02099e10 == 999999) {
            DAT_021ef78e = 7;
            FUN_02054dc0(0x3a);
          }
          else if (DAT_02099e14 == 0) {
            DAT_021ef78e = 8;
            FUN_02054dc0(0x3a);
          }
          else {
            FUN_02054dc0(0x39);
            FUN_02050f84(0x42);
            DAT_021ef78e = 2;
            DAT_021ef63c = 0;
            FUN_0219e114();
            FUN_02052b94(0x12,0x9a,0xb);
          }
        }
      }
      else {
        if (DAT_021ef640 == 0x02) {
          FUN_02054dc0(0x39);
        }
        else {
          FUN_02054dc0(0x3a);
        }
        FUN_02047e18(0);
        FUN_02048320();
        DAT_021ef78e = 4;
      }
    }
    break;
  case 1:
    iVar3 = DAT_02099e10;
    if (9999999 < (uint)(DAT_02099e10 + DAT_02099e14)) {
      iVar3 = 9999999 - DAT_02099e14;
    }
    iVar2 = FUN_0219e8d0();
    if (iVar2 == 1) {
      FUN_02054dc0(0x3a);
      DAT_021ef78e = 0;
      FUN_02050f84(0x40);
      DAT_021ef788 = 0;
      FUN_02050e84(3);
      FUN_02052b94(0x12,0x9a,0);
      FUN_0219d8d0();
      FUN_02052e50(0x19,0x9a,8,0,0xb);
    }
    else {
      iVar3 = FUN_0219e2a8(iVar3);
      if (iVar3 == 1) {
        FUN_02054dc0(0x39);
        FUN_0204e804();
        FUN_020679d0(DAT_021ef788,0x20);
        FUN_02052b94(0x13,0x9a,0xd);
        DAT_021ef784 = -(DAT_021ef788 >> 5);
        DAT_021ef78e = 3;
        if (DAT_021ef784 == 0) {
          DAT_021ef784 = -1;
        }
      }
      else {
        FUN_0219dad8();
      }
    }
    break;
  case 2:
    iVar3 = DAT_02099e14;
    if (999999 < (uint)(DAT_02099e14 + DAT_02099e10)) {
      iVar3 = 999999 - DAT_02099e10;
    }
    iVar2 = FUN_0219e8d0();
    if (iVar2 == 1) {
      FUN_02054dc0(0x3a);
      DAT_021ef78e = 0;
      FUN_02050f84(0x40);
      DAT_021ef788 = 0;
      FUN_02050e84(3);
      FUN_02052b94(0x12,0x9a,0);
      FUN_0219d8d0();
      FUN_02052e50(0x19,0x9a,8,0,0xb);
    }
    else {
      iVar3 = FUN_0219e2a8(iVar3);
      if (iVar3 == 1) {
        FUN_02054dc0(0x39);
        FUN_0204e804();
        FUN_020679d0(DAT_021ef788,0x20);
        FUN_02052b94(0x13,0x9a,0xe);
        DAT_021ef784 = DAT_021ef788 >> 5;
        DAT_021ef78e = 3;
        if (DAT_021ef784 == 0) {
          DAT_021ef784 = 1;
        }
      }
      else {
        FUN_0219dad8();
      }
    }
    break;
  case 3:
    FUN_0219e924();
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      if (DAT_021ef788 != 0) {
        if (DAT_021ef784 < 0) {
          DAT_02099e14 = DAT_02099e14 + DAT_021ef788;
          DAT_02099e10 = DAT_02099e10 - DAT_021ef788;
        }
        else if (0 < DAT_021ef784) {
          DAT_02099e14 = DAT_02099e14 - DAT_021ef788;
          DAT_02099e10 = DAT_02099e10 + DAT_021ef788;
        }
      }
      DAT_021ef788 = 0;
      FUN_0204e954();
      FUN_02054dc0(0x3a);
      DAT_021ef78e = 0;
      FUN_02050f84(0x40);
      FUN_02050e84(3);
      FUN_02052b94(0x12,0x9a,0);
      FUN_0219d8d0();
      FUN_02052e50(0x19,0x9a,8,0,0xb);
    }
    break;
  case 4:
    break;
  case 5:
    FUN_0204e804();
    FUN_02052b24(0x13,0x9a,6,0);
    DAT_021ef78e = 9;
    break;
  case 6:
    FUN_0204e804();
    FUN_02052b24(0x13,0x9a,5,0);
    DAT_021ef78e = 9;
    break;
  case 7:
    FUN_0204e804();
    FUN_02052b24(0x13,0x9a,7,0);
    DAT_021ef78e = 9;
    break;
  case 8:
    FUN_0204e804();
    FUN_02052b24(0x13,0x9a,9,0);
    DAT_021ef78e = 9;
    break;
  case 9:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      FUN_0204e954();
      DAT_021ef78e = 10;
      FUN_02054dc0(0x39);
    }
    break;
  case 10:
    iVar3 = FUN_0204eaa8();
    if (iVar3 != 0) {
      DAT_021ef78e = 0;
    }
  }
  FUN_02052b24(0x12,0x89,0x4e,0x17);
  FUN_02053114(0x12,DAT_02099e10,0x1d,0);
  return 0;
}
