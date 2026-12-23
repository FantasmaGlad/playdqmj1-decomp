#pragma pseudocode raw

undefined4 FUN_0219c578(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  switch(DAT_021ef310) {
  case 0:
    DAT_021ef310 = 2;
    FUN_0219bff0();
    FUN_0204bb50(&DAT_021ddf1c,DAT_021ef32c + 0x01,0);
    DAT_021ef310 = 2;
    FUN_02054dc0(0x39);
    FUN_02052b94(0x12,0x97,0);
    DAT_021ef318 = FUN_0219d648(0,&DAT_021ef2e6);
    break;
  case 1:
    break;
  case 2:
    iVar3 = FUN_0204b88c();
    if (iVar3 == 0) {
      DAT_021ef2e7 = FUN_0204d5bc();
      DAT_021ef2e4 = 0;
      if (DAT_021ef2e8 != 0) {
        FUN_02050bf0(1,0x84,0x60);
      }
      iVar3 = (int)DAT_021ef2e7;
      if (-1 < iVar3) {
        if (DAT_021ef32c < iVar3) {
          FUN_02054dc0(0x3a);
          FUN_02047e18(0);
          FUN_02048320();
          DAT_021ef310 = 0x1f;
        }
        else {
          DAT_021ef318 = FUN_0219d648(iVar3,&DAT_021ef2e6);
          if (DAT_021ef318 == 0) {
            FUN_02054dc0(0x39);
            DAT_021ef310 = 0x1c;
          }
          else {
            FUN_0219c444();
            DAT_021ddf40 = DAT_021ef2e7;
            iVar3 = FUN_0204cef4();
            if (iVar3 == 1) {
              FUN_0204bb50(&DAT_021ddf04,DAT_021ef324 + 1,0);
              DAT_021ef310 = 3;
              FUN_02054dc0(0x39);
              FUN_02052b94(0x12,0x97,1);
              DAT_021ef2e8 = 0;
              DAT_021ef304 = 0;
              FUN_02050e84(5);
            }
          }
        }
      }
    }
    else {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      DAT_021ef310 = 0x1f;
    }
    break;
  case 3:
    iVar3 = FUN_0204b88c();
    if (iVar3 == 0) {
      DAT_021ef2e7 = FUN_0204d5bc();
      DAT_021ef320 = 1;
      iVar3 = 0;
      if (DAT_021ef324 != 0) {
        do {
          if ((&DAT_021ef312)[iVar3] == -1) {
            DAT_021ef320 = 0;
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)DAT_021ef324);
      }
      if (DAT_021ef2e8 != 0) {
        FUN_02050bf0(1,0x84,0x38);
      }
      uVar5 = (uint)DAT_021ef2e7;
      if (-1 < (int)uVar5) {
        if ((int)uVar5 < (int)(uint)DAT_021ef324) {
          FUN_0219bff0();
          DAT_021ef318 = FUN_0219d648((int)DAT_021ddf40,&DAT_021ef2e6);
          if (DAT_021ef318 == 0) {
            DAT_021ef310 = 0x15;
            FUN_02054dc0(0x3a);
          }
          else {
            DAT_021ef302 = DAT_021ef2e7;
            DAT_021ef300 = (&DAT_021ef326)[DAT_021ef2e7];
            iVar3 = FUN_0219c12c();
            if ((iVar3 != 0) && (iVar3 = FUN_0204d070(), iVar3 == 1)) {
              FUN_0204bb50(&DAT_021ddf10,DAT_021ef32c + 0x01,0);
              FUN_02052b94(0x12,0x97,1);
              DAT_021ef310 = 4;
              FUN_02054dc0(0x39);
            }
          }
        }
        else if (uVar5 == DAT_021ef324) {
          if (DAT_021ef320 == 0) {
            DAT_021ef310 = 0x16;
            FUN_02054dc0(0x3a);
          }
          else {
            DAT_021ef2e8 = 0;
            DAT_021ef304 = 0;
            iVar3 = FUN_0204cef4();
            if (iVar3 == 1) {
              FUN_0219c02c();
              FUN_0204bb50(&DAT_021ddef8,DAT_021ef324 + 1,0);
              DAT_021ef310 = 5;
              FUN_02054dc0(0x39);
              FUN_02052b94(0x12,0x97,3);
            }
          }
        }
      }
    }
    else {
      iVar3 = FUN_0204cfbc();
      if (iVar3 == 1) {
        DAT_021ef2e8 = 0;
        DAT_021ef304 = 0;
        FUN_0219bff0();
        FUN_0204bb50(&DAT_021ddf1c,DAT_021ef32c + 0x02,(int)DAT_021ddf40);
        FUN_02052b94(0x12,0x97,0);
        DAT_021ef310 = 2;
        FUN_02054dc0(0x3a);
        DAT_021ef318 = FUN_0219d648(0,&DAT_021ef2e6);
        FUN_02050e84(0);
        iVar3 = 0;
        uVar5 = (uint)DAT_021ef324;
        if (uVar5 != 0) {
          do {
            iVar4 = iVar3 + 1;
            (&DAT_021ef312)[iVar3] = 0xffff;
            iVar3 = iVar4;
          } while (iVar4 < (int)uVar5);
        }
        DAT_021ef320 = 0;
      }
    }
    break;
  case 4:
    FUN_020518e4(0);
    iVar3 = FUN_0204b88c();
    if (iVar3 == 0) {
      iVar3 = FUN_02051754((int)DAT_021ef32c,(int)DAT_021ef32d);
      if (iVar3 == 1) {
        FUN_0204ba30();
      }
      else {
        DAT_021ef2e7 = FUN_0204d5bc();
        if ((-1 < DAT_021ef2e7) && ((int)DAT_021ef2e7 < DAT_021ef32c + 1)) {
          uVar1 = FUN_0204b868(DAT_021ef2e7);
          (&DAT_021ef312)[DAT_021ef302] = uVar1;
          iVar3 = FUN_0204d21c();
          if (iVar3 == 1) {
            FUN_02055818();
            FUN_02050f84(0xffffffff);
            FUN_0219c02c();
            DAT_021ef310 = 3;
            FUN_02054dc0(0x39);
            FUN_02052b94(0x12,0x97,1);
            uVar5 = (uint)DAT_021ef324;
            DAT_021ef320 = 1;
            iVar3 = 0;
            if (uVar5 != 0) {
              do {
                if ((&DAT_021ef312)[iVar3] == -1) {
                  DAT_021ef320 = 0;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)uVar5);
            }
            uVar2 = 0;
            if (uVar5 != 0xffffffff) {
              do {
                FUN_0219b658(uVar2 & 0xff,uVar2 & 0xff);
                uVar2 = uVar2 + 1;
              } while ((int)uVar2 < (int)(DAT_021ef324 + 1));
            }
          }
        }
      }
    }
    else {
      iVar3 = FUN_0204d21c();
      if (iVar3 == 1) {
        FUN_02055818();
        FUN_02050f84(0xffffffff);
        FUN_0219c02c();
        DAT_021ef310 = 3;
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x97,1);
        uVar5 = 0;
        if (DAT_021ef324 != 0xffffffff) {
          do {
            FUN_0219b658(uVar5 & 0xff,uVar5 & 0xff);
            uVar5 = uVar5 + 1;
          } while ((int)uVar5 < (int)(DAT_021ef324 + 1));
        }
      }
    }
    break;
  case 5:
    iVar3 = FUN_0204b88c();
    if (iVar3 == 0) {
      DAT_021ef2e7 = FUN_0204d5bc();
      if (DAT_021ef2e8 != 0) {
        FUN_02050bf0(1,0x84,0x60);
      }
      if (-1 < DAT_021ef2e7) {
        if (DAT_021ef2e7 == 0x00) {
          DAT_021ef310 = 6;
          FUN_02054dc0(0x39);
        }
        else if ((DAT_021ef2e7 == 0x01) &&
                (iVar3 = FUN_0204cfbc(), iVar3 == 1)) {
          FUN_0219c02c();
          DAT_021ef310 = 3;
          FUN_0204bb50(&DAT_021ddf04,(int)DAT_021ef32c + 2U & 0xff,
                       (DAT_021ef32c + 1) * 0x10000 >> 0x10);
          FUN_02054dc0(0x3a);
          FUN_02052b94(0x12,0x97,1);
        }
      }
    }
    else {
      DAT_021ef2e8 = 0;
      iVar3 = FUN_0204cfbc();
      if (iVar3 == 1) {
        FUN_0219c02c();
        DAT_021ef310 = 3;
        FUN_0204bb50(&DAT_021ddf04,(int)DAT_021ef32c + 2U & 0xff,
                     (DAT_021ef32c + 1) * 0x10000 >> 0x10);
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x97,1);
      }
    }
    break;
  case 6:
    FUN_0204e804();
    FUN_0219be84();
    DAT_021ef310 = 7;
    break;
  case 7:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      DAT_021ef310 = 8;
      FUN_02054dc0(0x39);
      DAT_021ef2ec = 1;
      uVar5 = 0;
      if (DAT_021ef324 != 0) {
        do {
          FUN_02062e18((&DAT_021ef312)[uVar5] & 0xff);
          FUN_0203b77c((&DAT_021ef312)[uVar5] & 0xff);
          uVar2 = (uint)DAT_021ef324;
          if ((uVar2 == 2 && uVar5 == 0) && (DAT_021ef312 < DAT_021ef314)) {
            DAT_021ef314 = DAT_021ef314 + -1;
          }
          if (uVar2 == 3) {
            if ((uVar5 == 0) && (DAT_021ef312 < DAT_021ef314)) {
              DAT_021ef314 = DAT_021ef314 + -1;
            }
            if ((uVar5 == 0) && (DAT_021ef312 < DAT_021ef316)) {
              DAT_021ef316 = DAT_021ef316 + -1;
            }
            if ((uVar5 == 1) && (DAT_021ef314 < DAT_021ef316)) {
              DAT_021ef316 = DAT_021ef316 + -1;
            }
          }
          uVar5 = uVar5 + 1 & 0xff;
        } while (uVar5 < uVar2);
      }
    }
    break;
  case 8:
    FUN_0204e89c();
    FUN_0219bf20();
    DAT_021ef310 = 10;
    break;
  case 9:
    break;
  case 10:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      FUN_02054dc0(0x39);
      if (DAT_02099f30 == 0x00) {
        DAT_021ef310 = 0xe;
        FUN_0204e89c();
      }
      else {
        FUN_0204e954();
        iVar3 = FUN_0204cef4();
        if (iVar3 == 1) {
          FUN_0204bb50(&DAT_021ddf28,2,0);
          DAT_021ef310 = 0xd;
          FUN_02067714(&DAT_021ef334,DAT_021ef340,DAT_021ef344 & 0xff);
          FUN_02052b94(0x12,0x97,4);
        }
      }
    }
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    DAT_021ef2e7 = FUN_0204d5bc();
    if (DAT_021ef2e7 == 0x00) {
      FUN_02054dc0(0x39);
      if (DAT_02099f30 == 0x03) {
        FUN_0204e804();
        FUN_02052b24(0x13,0x89,0x34,0);
        DAT_021ef310 = 0x11;
      }
      else {
        DAT_021ef310 = 0xe;
        FUN_0204e804();
      }
    }
    else if (DAT_021ef2e7 == 0x01) {
      DAT_021ef310 = 0xf;
      FUN_02054dc0(0x39);
    }
    break;
  case 0xe:
    FUN_0219bf60();
    FUN_0206355c(&DAT_021ef334);
    FUN_020640d8(0);
    DAT_021ef310 = 0x12;
    break;
  case 0xf:
    DAT_021ef310 = 0x12;
    FUN_0204e804();
    FUN_0206355c(&DAT_021ef334);
    FUN_0219bf94(&DAT_021ef334);
    break;
  case 0x10:
    DAT_021ef310 = 0x12;
    FUN_0204e804();
    FUN_0219bf94(&DAT_0208f850 +
                 (uint)(byte)(&DAT_02099f32)[DAT_021ef2e7] * 0x65);
    FUN_02064070(DAT_021ef2e7);
    FUN_0206355c(&DAT_021ef334);
    FUN_020640d8(0);
    break;
  case 0x11:
    iVar3 = FUN_0204e9d8();
    if ((iVar3 == 1) && (iVar3 = FUN_0204cef4(), iVar3 == 1)) {
      FUN_0204e954();
      FUN_0204bb50(&DAT_021ddf34,4,0);
      DAT_021ef310 = 0x13;
      FUN_02054dc0(0x39);
      FUN_02052b94(0x12,0x97,5);
      DAT_021ef2e8 = 0;
    }
    break;
  case 0x12:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      FUN_0204e954();
      DAT_021ef310 = 0x14;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x13:
    iVar3 = FUN_0204b88c();
    if (iVar3 == 0) {
      FUN_02051be8(DAT_02099f30);
      DAT_021ef2e7 = FUN_0204d5bc();
      if (DAT_021ef2e8 != 0) {
        FUN_02050bf0(1,0x98,0x40);
      }
      if (-1 < DAT_021ef2e7) {
        FUN_02054dc0(0x39);
        if (DAT_021ef2e7 < 0x03) {
          DAT_021ef310 = 0x10;
        }
        else {
          DAT_021ef310 = 0xf;
        }
        FUN_0204bb50(&DAT_021ddf34,3,0);
      }
    }
    else {
      iVar3 = FUN_0204cfbc();
      if (iVar3 == 1) {
        FUN_0204bb50(&DAT_021ddf28,2,0);
        DAT_021ef310 = 0xd;
        FUN_02067714(&DAT_021ef334,DAT_021ef340,DAT_021ef344 & 0xff);
        FUN_02052b94(0x12,0x97,4);
        FUN_02054dc0(0x3a);
      }
    }
    break;
  case 0x14:
    FUN_02047e18(0);
    FUN_02048320();
    DAT_021ef310 = 0x1f;
    break;
  case 0x15:
    FUN_0204e804();
    FUN_02052b24(0x13,0x97,0x40,0);
    DAT_021ef310 = 0x17;
    break;
  case 0x16:
    FUN_0204e804();
    FUN_02052b24(0x13,0x97,0x41,0);
    DAT_021ef310 = 0x17;
    break;
  case 0x17:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      FUN_0204e954();
      DAT_021ef310 = 0x18;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x18:
    iVar3 = FUN_0204eaa8();
    if (iVar3 != 0) {
      DAT_021ef310 = 3;
    }
    break;
  case 0x19:
    FUN_0204e804();
    FUN_02052b24(0x13,0x96,0x27,0);
    DAT_021ef310 = 0x1a;
    break;
  case 0x1a:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      FUN_0204e954();
      DAT_021ef310 = 0x1b;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x1b:
    iVar3 = FUN_0204eaa8();
    if (iVar3 != 0) {
      DAT_021ef310 = 4;
    }
    break;
  case 0x1c:
    FUN_0204e804();
    FUN_0219bfd0();
    DAT_021ef310 = 0x1d;
    break;
  case 0x1d:
    iVar3 = FUN_0204e9d8();
    if (iVar3 == 1) {
      FUN_0204e954();
      DAT_021ef310 = 0x1e;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x1e:
    iVar3 = FUN_0204eaa8();
    if (iVar3 != 0) {
      DAT_021ef310 = 2;
    }
  }
  return 0;
}
