#pragma pseudocode raw

undefined4 FUN_021a024c(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  
  switch(DAT_021efce4) {
  case 0:
    DAT_021efce4 = 2;
    FUN_0219f978();
    FUN_0204bb50(&DAT_021de32c,DAT_021efd07 + 0x01,0);
    DAT_021efce4 = 2;
    FUN_02054dc0(0x39);
    FUN_02052b94(0x12,0x96,0);
    DAT_021efcec = FUN_0219fd50(0);
    break;
  case 1:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 1) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_021efce4 = 0x1a;
    }
    else {
      DAT_021efccd = FUN_0204d5bc();
      if (-1 < DAT_021efccd) {
        if ((DAT_021efccd == 0x00) && (iVar2 = FUN_0204cef4(), iVar2 == 1)) {
          FUN_0219f978();
          FUN_0204bb50(&DAT_021de32c,DAT_021efd07 + 0x01,0);
          DAT_021efce4 = 2;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x96,0);
          FUN_02050e84(5);
        }
        if (DAT_021efccd == 0x02) {
          FUN_02054dc0(0x3a);
          FUN_02047e18(0);
          FUN_02048320();
          DAT_021efce4 = 0x1a;
        }
      }
    }
    break;
  case 2:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      DAT_021efccd = FUN_0204d5bc();
      DAT_021efcd0 = 0;
      if ((-1 < DAT_021efccd) && (DAT_021efccd <= DAT_021efd07)) {
        DAT_021efcec = FUN_0219fd50();
        if (DAT_021efcec == 0) {
          FUN_02054dc0(0x39);
          DAT_021efce4 = 0xe;
        }
        else {
          FUN_0219fd24();
          DAT_021de16c = DAT_021efccd;
          iVar2 = FUN_0204cef4();
          if (iVar2 == 1) {
            FUN_0219f9e8();
            FUN_0204bb50(&DAT_021de320,DAT_021efcf8 + 1,0);
            DAT_021efce4 = 3;
            FUN_02054dc0(0x39);
            FUN_02052b94(0x12,0x96,1);
            FUN_02050f84((int)DAT_021de348);
            DAT_021efcd4 = 0;
          }
        }
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 == 1) {
        FUN_0204bb50(&DAT_021de338,0,0);
        FUN_02052b94(0x12,0x96,0xb);
        DAT_021efce4 = 1;
        FUN_02054dc0(0x3a);
        FUN_02050f84((int)DAT_021de348);
        FUN_02050e84(0);
      }
    }
    break;
  case 3:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      DAT_021efccd = FUN_0204d5bc();
      DAT_021efcf4 = 1;
      uVar4 = 0;
      if (DAT_021efcf8 != 0) {
        do {
          if ((short)(&DAT_021efce6)[uVar4] < 0) {
            DAT_021efcf4 = 0;
            break;
          }
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar4 < DAT_021efcf8);
      }
      DAT_021efd06 = DAT_021efccd;
      if (DAT_021efcd4 != 0) {
        FUN_02050bf0(1,0x84,0x38);
      }
      iVar2 = (int)DAT_021efccd;
      if (-1 < iVar2) {
        if (iVar2 < (int)(uint)DAT_021efcf8) {
          DAT_021efccf = DAT_021efccd;
          DAT_021efcd8 = (&DAT_021efd00)[iVar2];
          FUN_0219fac0(DAT_021efcd8,(&DAT_021efcfa)[iVar2],0);
          iVar2 = FUN_0204d070();
          if (iVar2 == 1) {
            FUN_0219fac0(DAT_021efcd8,(&DAT_021efcfa)[DAT_021efccd],1);
            FUN_02050f84((int)DAT_021de348);
            FUN_0204bb50(&DAT_021de314,DAT_021efd07 + 0x01,0);
            FUN_02052b94(0x12,0x96,1);
            DAT_021efce4 = 4;
            DAT_021efccc = DAT_021efccd;
            FUN_02054dc0(0x39);
            FUN_02050f84((int)DAT_021de348);
          }
        }
        if ((int)DAT_021efccd == (uint)DAT_021efcf8) {
          if (DAT_021efcf4 == 0) {
            DAT_021efce4 = 0xb;
            FUN_02054dc0(0x39);
          }
          else {
            iVar2 = FUN_0204cef4();
            if (iVar2 == 1) {
              FUN_0219f9e8();
              FUN_0204bb50(&DAT_021de308,DAT_021efcf8 + 1,0);
              DAT_021efce4 = 5;
              FUN_02054dc0(0x39);
              FUN_02052b94(0x12,0x96,2);
              DAT_021efcd4 = 0;
              DAT_021de344 = DAT_021efccd;
            }
          }
        }
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 == 1) {
        FUN_0219f978();
        FUN_0204bb50(&DAT_021de32c,DAT_021efd07 + 0x01,(int)DAT_021de16c);
        FUN_02052b94(0x12,0x96,0);
        DAT_021efce4 = 2;
        FUN_02054dc0(0x3a);
        DAT_021efcf4 = 0;
      }
    }
    break;
  case 4:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      iVar2 = FUN_021a020c((int)DAT_021efd07);
      if (iVar2 == 0) {
        FUN_020518e4(0);
        DAT_021efccd = FUN_0204d5bc();
        if ((-1 < DAT_021efccd) && ((int)DAT_021efccd < DAT_021efd07 + 1)) {
          bVar5 = 0;
          if (DAT_02099f30 != 0) {
            do {
              FUN_0204b868(DAT_021efccd);
              bVar5 = bVar5 + 1;
            } while (bVar5 < DAT_02099f30);
          }
          iVar2 = FUN_0219ef5c(DAT_021efccd);
          if (iVar2 < 1) {
            DAT_021efce4 = 0x14;
            FUN_02054dc0(0x3a);
          }
          else {
            FUN_02054dc0(0x3a);
            uVar1 = FUN_0204b868(DAT_021efccd);
            (&DAT_021efce6)[DAT_021efccf] = uVar1;
            iVar2 = FUN_0204d21c();
            if (iVar2 == 1) {
              FUN_02055818();
              FUN_02050f84((int)DAT_021de348);
              FUN_0219f9e8();
              FUN_0204bdd8(&DAT_021de320,DAT_021efcf8 + 1,(int)DAT_021efccc);
              DAT_021efce4 = 3;
              FUN_02054dc0(0x39);
              FUN_02052b94(0x12,0x96,1);
              iVar2 = 0;
              DAT_021efcf4 = 1;
              uVar4 = (uint)DAT_021efcf8;
              if (uVar4 != 0) {
                do {
                  if ((short)(&DAT_021efce6)[iVar2] < 0) {
                    DAT_021efcf4 = 0;
                    break;
                  }
                  iVar2 = iVar2 + 1;
                } while (iVar2 < (int)uVar4);
              }
              uVar3 = 0;
              if (uVar4 != 0xffffffff) {
                do {
                  FUN_0219f2a4(uVar3 & 0xff,uVar3 & 0xff);
                  uVar3 = uVar3 + 1;
                } while ((int)uVar3 < (int)(DAT_021efcf8 + 1));
              }
            }
          }
        }
      }
      else {
        FUN_0204ba30();
      }
    }
    else {
      iVar2 = FUN_0204d21c();
      if (iVar2 == 1) {
        FUN_02055818();
        FUN_02050f84((int)DAT_021de348);
        FUN_0219f9e8();
        DAT_021efce4 = 3;
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x96,1);
        uVar4 = 0;
        if (DAT_021efcf8 != 0xffffffff) {
          do {
            FUN_0219f2a4(uVar4 & 0xff,uVar4 & 0xff);
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)(DAT_021efcf8 + 1));
        }
      }
    }
    break;
  case 5:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      DAT_021efccd = FUN_0204d5bc();
      if (-1 < DAT_021efccd) {
        if (DAT_021efccd == 0x00) {
          DAT_021efce4 = 6;
          FUN_02054dc0(0x39);
        }
        else if ((DAT_021efccd == 0x01) &&
                (iVar2 = FUN_0204cfbc(), iVar2 == 1)) {
          FUN_0219f9e8();
          DAT_021efce4 = 3;
          FUN_0204bb50(&DAT_021de320,DAT_021efd07 + 0x02,(int)DAT_021de344);
          FUN_02054dc0(0x3a);
          FUN_02052b94(0x12,0x96,1);
        }
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 == 1) {
        FUN_0219f9e8();
        DAT_021efce4 = 3;
        FUN_0204bb50(&DAT_021de320,DAT_021efd07 + 0x02,(int)DAT_021de344);
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x96,1);
      }
    }
    break;
  case 6:
    FUN_0204e804();
    FUN_0219f834();
    DAT_021efce4 = 7;
    break;
  case 7:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      DAT_021efce4 = 8;
      FUN_02054dc0(0x39);
      FUN_021a0144();
    }
    break;
  case 8:
    FUN_0204e89c();
    FUN_0219f850();
    uVar4 = (uint)DAT_021efce5;
    DAT_021efce4 = 9;
    if ((byte)(&DAT_02099e28)
              [(byte)(&DAT_021de170)[(short)(ushort)DAT_021efce5 * 0xe]] < 99) {
      (&DAT_02099e28)[(byte)(&DAT_021de170)[(short)(ushort)DAT_021efce5 * 0xe]]
           = (&DAT_02099e28)
             [(byte)(&DAT_021de170)[(short)(ushort)DAT_021efce5 * 0xe]] + 1;
    }
    (&DAT_0209a084)[uVar4] = 0;
    break;
  case 9:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021efce4 = 10;
    }
    break;
  case 10:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      iVar2 = FUN_021a0ee0();
      if (iVar2 == 0) {
        FUN_02054dc0(0x3a);
        FUN_02047e18(0);
        FUN_02048320();
        DAT_021efce4 = 0x1a;
      }
      else {
        iVar2 = FUN_0204cfbc();
        if (iVar2 == 1) {
          FUN_0219f978();
          FUN_0204bb50(&DAT_021de32c,DAT_021efd07 + 0x01,0);
          DAT_021efce4 = 2;
          DAT_021efcf4 = 0;
          FUN_02052b94(0x12,0x96);
          DAT_021efcec = FUN_0219fd50(0);
        }
      }
    }
    break;
  case 0xb:
    FUN_0204e804();
    FUN_02052b24(0x13,0x96,0x14,DAT_021efcd0);
    DAT_021efce4 = 0xc;
    break;
  case 0xc:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021efce4 = 0xd;
    }
    break;
  case 0xd:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      DAT_021efce4 = 3;
    }
    break;
  case 0xe:
    FUN_0204e804();
    FUN_0219f894();
    DAT_021efce4 = 0xf;
    break;
  case 0xf:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021efce4 = 0x10;
    }
    break;
  case 0x10:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      DAT_021efce4 = 2;
    }
    break;
  case 0x11:
    FUN_0204e804();
    FUN_0219f8b0();
    DAT_021efce4 = 0x12;
    break;
  case 0x12:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_0204e954();
      DAT_021efce4 = 0x13;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x13:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      DAT_021efce4 = 3;
    }
    break;
  case 0x14:
    FUN_0204e804();
    FUN_0219f8d8();
    DAT_021efce4 = 0x18;
    break;
  case 0x15:
    FUN_0204e804();
    FUN_0219f900();
    DAT_021efce4 = 0x18;
    break;
  case 0x16:
    FUN_0204e804();
    FUN_0219f928();
    DAT_021efce4 = 0x18;
    break;
  case 0x17:
    FUN_0204e804();
    FUN_0219f950();
    DAT_021efce4 = 0x18;
    break;
  case 0x18:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021efce4 = 0x19;
    }
    break;
  case 0x19:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      DAT_021efce4 = 4;
    }
  }
  return 0;
}
