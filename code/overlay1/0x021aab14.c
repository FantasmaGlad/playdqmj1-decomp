#pragma pseudocode raw

undefined4 FUN_021aab14(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 2;
  uVar4 = 0x1f - DAT_0221d22c;
  FUN_021c9c28();
  if (DAT_0221e412 == 0) {
    switch(DAT_0221e576) {
    case 0:
      DAT_0221d0cc = 0;
      DAT_0221ba70 = 0x203;
      DAT_0221ba6c = 0xffff;
      DAT_0221ba6e = 0xffff;
      if (DAT_0221d22c == 0) {
        FUN_022124d4();
        FUN_022134ac();
        DAT_0221e576 = 1;
        FUN_021ab0bc();
      }
      else {
        if ((DAT_0221e508 == 0x01 || DAT_0221e508 == 0x02) ||
           ((byte)(DAT_0221e509 - 1U) < 2)) {
          FUN_02042550(10);
        }
        FUN_021ca010();
        DAT_0221d22c = DAT_0221d22c + -1;
      }
      FUN_021dff8c((uVar4 | uVar4 * 0x20 | uVar4 * 0x400) & 0xffff);
      break;
    case 1:
      FUN_021af39c();
      FUN_021af450();
      FUN_021af534();
      uVar4 = (uint)DAT_0221e402;
      if (uVar4 < uVar4 + DAT_0221e404) {
        do {
          FUN_021af1dc(uVar4 & 0xffff);
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
      }
      DAT_0221e576 = 2;
      FUN_021ab3e0();
      DAT_0221e412 = 0x1e;
      break;
    case 2:
      iVar2 = FUN_02042600();
      if (iVar2 == 0) {
        if ((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x02) ||
           ((byte)(DAT_0221e400 - 0x40U) < 2)) {
          sVar1 = -0x1ab0;
          DAT_0221e550._0_2_ = 0;
          if (DAT_0221e400 == -0x80) {
            sVar1 = 0x1e;
          }
          DAT_0221e576 = 8;
          if (DAT_0221e400 == -0x80) {
            DAT_0221e412 = sVar1;
          }
        }
        else if ((byte)(DAT_0221e43c - 0x20U) < 5) {
          FUN_021af238();
          DAT_0221e576 = 8;
          DAT_0221e550._0_2_ = 0;
        }
        else {
          FUN_021af39c();
          FUN_021af450();
          FUN_021af534();
          DAT_0221e576 = 3;
        }
      }
      uVar4 = 0xff;
      if (DAT_0221e400 == 0x40) {
        if ((byte)(DAT_0221e43c - 0x10U) < 5) {
          uVar4 = DAT_0221e402 | 3;
        }
        else if ((byte)(DAT_0221e43c - 0x20U) < 5) {
          uVar4 = DAT_0221e403 | 3;
        }
      }
      else if ((byte)(DAT_0221e43c - 0x10U) < 5) {
        uVar4 = DAT_0221e402 | 3;
      }
      if ((uVar4 != 0xff) &&
         ((int)((uint)*(ushort *)
                       ((*(int **)(&DAT_0221bd54 + uVar4 * 0x26c))[2] + 4) *
                0x1000 + -1) <= **(int **)(&DAT_0221bd54 + uVar4 * 0x26c))) {
        FUN_021c6f04(uVar4,2);
      }
      break;
    case 3:
      uVar3 = FUN_021ac904();
      break;
    case 4:
      DAT_0221e4f0 = DAT_0221ba88;
      if (DAT_0221ba88 != 0) {
        FUN_02035ab8(DAT_0221ba88 & 0xffff,0);
        FUN_0203636c(DAT_0221e4f0);
        if (DAT_0221ba74 == 0) {
          FUN_02035d04(1,4,0x31,2);
        }
        else {
          FUN_02035d04(1,4,0x30,2);
        }
        DAT_02099e10 = DAT_02099e10 + DAT_0221e4f0;
        if (999999 < DAT_02099e10) {
          DAT_02099e10 = 999999;
        }
      }
      DAT_0221e576 = 5;
      break;
    case 5:
      uVar3 = FUN_021adfe8();
      break;
    case 6:
      FUN_021af238();
      DAT_0221e576 = 7;
      break;
    case 7:
      iVar2 = FUN_021a863c((int)(uint)DAT_0221e402 >> 2);
      if (iVar2 != 0) {
        DAT_0221e4e9 = (&DAT_0221e50a)[(int)(uint)DAT_0221e402 >> 2];
        FUN_0203589c(DAT_0221e4e9,0);
        FUN_020361e4(0,DAT_0221e4e9);
        FUN_02035d04(1,4,0x12,2);
        if (DAT_0221e400 == 0x02) {
          FUN_021aec18();
        }
        else {
          FUN_021ae364();
        }
        FUN_021c39b8(7,DAT_0221e4e9);
        if (((((((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x01) ||
                DAT_0221e400 == 0x11) || DAT_0221e400 == 0x02) ||
              DAT_0221e400 == 0x21) || DAT_0221e400 == 0x40) ||
             DAT_0221e400 == 0x41) || ((DAT_0221e4e9 & 4) == DAT_0221e402)) {
          FUN_02054b6c(&DAT_0221d438 + (uint)DAT_0221e4e9 * 0x1f8);
        }
      }
      DAT_0221e576 = 8;
      break;
    case 8:
      uVar3 = FUN_021ad08c();
      break;
    case 9:
      DAT_0221e576 = 8;
      break;
    case 10:
      DAT_0221e576 = 8;
      break;
    case 0xb:
      DAT_0221e576 = 8;
      break;
    case 0xc:
      DAT_0221e576 = 8;
    }
  }
  else {
    DAT_0221e412 = DAT_0221e412 + -1;
  }
  return uVar3;
}
