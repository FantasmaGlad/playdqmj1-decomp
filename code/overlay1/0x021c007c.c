#pragma pseudocode raw

undefined4 FUN_021c007c(void)

{
  int iVar1;
  undefined2 local_c [2];
  
  switch(DAT_0221e582) {
  case 0:
    if (DAT_0221e400 == 0x80) {
      DAT_0221baa4 = FUN_0203e650();
      DAT_0221baa8 = FUN_0203e650();
    }
    FUN_02054a40(0);
    DAT_0221e582 = 1;
    break;
  case 1:
    if (DAT_0221e400 == 0x80) {
      FUN_0205d024(0x201,&DAT_0221baa4,8,&DAT_0221d17c,&DAT_0221d184);
    }
    DAT_0221e582 = 2;
    break;
  case 2:
    if ((DAT_0221e400 == 0x80) && (iVar1 = FUN_0205d0d8(), iVar1 != 1)) {
      return 2;
    }
    if (0x20 < DAT_0221e400) {
      if (DAT_0221e400 < 0x41) {
        if (DAT_0221e400 < 0x40) {
          if (DAT_0221e400 == 0x21) goto LAB_021c01cc;
        }
        else {
LAB_021c01f4:
          FUN_020357a8(DAT_0209a768,DAT_0209a764);
        }
      }
      else if (DAT_0221e400 < 0x42) {
        if (DAT_0221e400 == 0x41) goto LAB_021c01f4;
      }
      else if (DAT_0221e400 == 0x80) {
        FUN_020357a8(DAT_0221d17c,DAT_0221d180);
      }
      goto LAB_021c0208;
    }
    if (DAT_0221e400 < 0x20) {
      if (DAT_0221e400 < 0x11) {
        if ((0xf < DAT_0221e400) || ((DAT_0221e400 < 3 && (DAT_0221e400 < 3))))
        goto LAB_021c01cc;
      }
      else if (DAT_0221e400 == 0x11) goto LAB_021c01cc;
    }
    else {
LAB_021c01cc:
      FUN_020357a8(DAT_0209a768,DAT_0209a764);
    }
LAB_021c0208:
    DAT_0221e582 = 3;
    break;
  case 3:
    FUN_021e0c74();
    FUN_021e13c4();
    FUN_021c08a4();
    FUN_021e1400();
    FUN_021e0cb0();
    FUN_021c7bc4();
    DAT_0221e582 = 4;
    break;
  case 4:
    DAT_0221e582 = 5;
    break;
  case 5:
    FUN_021c2400();
    FUN_021c390c();
    DAT_0221e582 = 6;
    break;
  case 6:
    FUN_021c65e0();
    FUN_021c1f7c();
    DAT_0221e582 = 7;
    break;
  case 7:
    FUN_021c21bc();
    DAT_0221e582 = 8;
    break;
  case 8:
    FUN_021c2214();
    DAT_0221e582 = 9;
    break;
  case 9:
    if (DAT_0221e400 < 0x21) {
      if (DAT_0221e400 < 0x20) {
        if (DAT_0221e400 < 0x11) {
          if (DAT_0221e400 < 0x10) {
            if (DAT_0221e400 < 3) {
              if (DAT_0221e400 == 0) goto LAB_021c0328;
              if (DAT_0221e400 == 1) goto LAB_021c0334;
              if (DAT_0221e400 == 2) goto LAB_021c0364;
            }
          }
          else {
LAB_021c0328:
            FUN_020422b0(0x28);
          }
        }
        else if (DAT_0221e400 == 0x11) {
LAB_021c0334:
          FUN_020422b0(0x38);
        }
      }
      else if (DAT_0221e401 == 0x00) {
        FUN_020422b0(0x29);
      }
      else {
        FUN_020422b0(0x2e);
      }
    }
    else if (DAT_0221e400 < 0x41) {
      if (DAT_0221e400 < 0x40) {
        if (DAT_0221e400 == 0x21) goto LAB_021c0334;
      }
      else {
LAB_021c0370:
        FUN_020422b0(0x38);
      }
    }
    else if (DAT_0221e400 < 0x42) {
      if (DAT_0221e400 == 0x41) goto LAB_021c0370;
    }
    else if (DAT_0221e400 == 0x80) {
LAB_021c0364:
      FUN_020422b0(0x38);
    }
    FUN_021c9c10();
    FUN_021c8ecc();
    local_c[0] = 0;
    FUN_02041ae0(local_c,0,2);
    FUN_021c39b8(0,DAT_0221e402);
    FUN_02035d74(0);
    DAT_0221e584 = 1;
    DAT_0221e582 = 0;
    FUN_021dfb14();
    FUN_022134ac();
  }
  return 2;
}
