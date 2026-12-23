#pragma pseudocode raw

undefined4 FUN_02185d04(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 in_r3;
  bool bVar8;
  undefined1 auStack_80 [112];
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  iVar2 = FUN_0218d488();
  switch(DAT_021fbea0) {
  case 0:
    iVar2 = FUN_02038c3c();
    if (iVar2 != 1) {
      DAT_021fbea0 = 4;
    }
    break;
  case 1:
    iVar2 = FUN_02038c3c();
    if (iVar2 != 1) {
      FUN_0204e804();
      FUN_0205b9b4(9,3);
      DAT_021fbea0 = 2;
    }
    break;
  case 2:
    FUN_02051b8c();
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b24(0x13,0xa8,0x38,0);
      }
      else {
        FUN_02052b24(0x13,0xb5,5,0);
      }
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 3;
    }
    break;
  case 3:
    iVar2 = FUN_0205bd88();
    if ((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 != 0)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 9;
    }
    break;
  case 4:
    iVar2 = FUN_0204d5bc();
    if (iVar2 == 0) {
      FUN_02054dc0(0x39);
      iVar2 = FUN_0205c110();
      if (iVar2 == 0) {
        DAT_021fbe94 = 0;
        FUN_0204e804();
        FUN_02052b94(0x13,0xa8,0x6e);
        DAT_021fbea0 = 8;
      }
      else {
        iVar2 = FUN_0205bc64(0,auStack_80);
        if (iVar2 == 0) {
          DAT_021fbe94 = 0;
          FUN_0204e804();
          FUN_02052b94(0x13,0xa8,0x68);
          DAT_021fbea0 = 6;
        }
        else {
          iVar2 = FUN_0205bba8(0,3);
          if (iVar2 == 0) {
            FUN_02054dc0(0x3a);
            DAT_021fbe94 = 0;
            FUN_0204e804();
            iVar2 = FUN_0205bd88();
            if (iVar2 == 2) {
              uVar4 = 0xa8;
            }
            else {
              uVar4 = 0xae;
            }
            iVar2 = FUN_0205bd88();
            if (iVar2 == 2) {
              uVar6 = 0x69;
            }
            else {
              uVar6 = 0x5e;
            }
            FUN_02052b94(0x13,uVar4,uVar6);
            iVar2 = FUN_0205bd88();
            if (iVar2 == 2) {
              DAT_021fbea0 = 8;
            }
            else {
              DAT_021fbea0 = 7;
            }
          }
          else {
            iVar2 = FUN_0204cef4();
            if (iVar2 != 0) {
              DAT_021fbea0 = 9;
              FUN_0204bb50(&DAT_021f4088,0,0);
              FUN_02052b94(0x12,0x98,5);
              FUN_0218ab54();
            }
          }
        }
      }
    }
    else if ((iVar2 == 1) && (iVar2 = FUN_0204cef4(), iVar2 != 0)) {
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x73;
      FUN_0204bb50(&DAT_021f419c,0,0);
      FUN_02052b94(0x12,0x98,0xa1);
    }
    iVar2 = FUN_0204b88c();
    if (iVar2 != 0) {
      FUN_02054dc0(0x3a);
      _DAT_04000208 = 1;
      FUN_02008b00(0);
      DAT_021fbea0 = 0x74;
    }
    break;
  case 5:
    iVar2 = FUN_02038c3c();
    if (iVar2 != 1) {
      FUN_02042234();
      FUN_0203e614();
      iVar2 = FUN_0218da40();
      if (iVar2 != 0) {
        _DAT_04000208 = 1;
        FUN_02008b00(0);
      }
    }
    break;
  case 6:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      _DAT_04000208 = 1;
      FUN_02008b00(0);
      DAT_021fbea0 = 0x74;
    }
    break;
  case 7:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0205bd3c(0);
      _DAT_04000208 = 1;
      FUN_02008b00(0);
      DAT_021fbea0 = 0x74;
    }
    break;
  case 8:
    break;
  case 9:
    uVar4 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      switch(uVar4) {
      case 0:
        FUN_02054dc0(0x39);
        uVar4 = FUN_0218ac6c();
        switch(uVar4) {
        case 0:
        default:
          if ((DAT_0209a2a0 & 1) == 0) {
            FUN_02048644();
            FUN_02052b94(0x13,0x98,0x43);
          }
          else if ((DAT_0209a2a0 & 2) == 0) {
            FUN_02048644();
            FUN_02052b94(0x13,0x98,0x44);
          }
          else {
            iVar2 = FUN_0218ae70();
            if (iVar2 == 0) {
              FUN_02048644();
              FUN_02052b24(0x13,0xae,0x54,0);
            }
            else if (DAT_021fc044 == 0x01) {
              FUN_0204e7dc();
              FUN_02052b94(0x13,0x98,0x7e);
              DAT_021fbea0 = 0x17;
            }
            else if (DAT_021fc044 == 0x02) {
              FUN_0204e7dc();
              FUN_02052b94(0x13,0x98,0x76);
              DAT_021fbea0 = 0x13;
            }
            else if (DAT_021fc044 == 0x03) {
              FUN_0204e7dc();
              FUN_02052b94(0x13,0x98,0x9a);
              DAT_021fbea0 = 0x17;
            }
            else {
              iVar2 = FUN_0204cef4();
              if (iVar2 != 0) {
                DAT_021fbea0 = 0xb;
                FUN_0204bb50(&DAT_021f4190,0,0);
                FUN_02052b94(0x12,0x98,0x80);
              }
            }
          }
          break;
        case 1:
          FUN_02048644();
          FUN_02052b94(0x13,0x98,0x94);
          break;
        case 2:
          FUN_02048644();
          FUN_02052b94(0x13,0x98,0x42);
          break;
        case 3:
          FUN_02048644();
          FUN_02052b94(0x13,0x98,0x41);
          break;
        case 4:
          FUN_02048644();
          FUN_0206774c(0,0,*(undefined4 *)
                            (&DAT_021697bc +
                            (uint)*(ushort *)(DAT_021fbe84 + 0xc) * 4));
          FUN_02052e50(0x13,0xa8,0x61,0,0);
          FUN_02052e50(0x13,0xa8,0x62,0,2);
          break;
        case 5:
          FUN_02048644();
          FUN_02052b94(0x13,0x98,0x9b);
        }
        break;
      case 1:
        iVar2 = FUN_0204cef4();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          DAT_021fbea0 = 0x19;
          FUN_0204bb50(&DAT_021f4094,0,0);
          FUN_02052b94(0x12,0x98,0xd);
        }
        break;
      case 2:
        iVar2 = FUN_0204d070();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          DAT_021fbea0 = 0x12;
          FUN_0204bdd8(&DAT_021f4124,DAT_02099f30,0);
        }
        break;
      case 3:
        iVar2 = FUN_0204cef4();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          DAT_021fbea0 = 0x11;
          FUN_0204bb50(&DAT_021f40a0,0,0);
          FUN_02052b94(0x12,0x98,0x28);
        }
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 != 0) {
        FUN_02054dc0(0x3a);
        FUN_0204bb50(&DAT_021f407c,0,0);
        FUN_02052b94(0x12,0x98,0);
        DAT_021fbea0 = 4;
        FUN_02184d9c(1);
        FUN_02184cf0(1);
      }
    }
    break;
  case 10:
    break;
  case 0xb:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if ((iVar3 == 0) && (iVar2 != 1)) {
      if (iVar2 == 0) {
        if (DAT_021fc044 != 0x00) {
          DAT_0209a2a0 = DAT_0209a2a0 & 0xf7;
          FUN_0218d9a4();
        }
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0xc);
        DAT_021fbea0 = 0x2f;
        FUN_02054dc0(0x39);
        FUN_0218d398(&DAT_021ee154);
        DAT_0208d4ec = 1;
      }
    }
    else {
      iVar3 = FUN_0204cfbc();
      if (iVar3 != 0) {
        if (iVar2 == -1) {
          uVar4 = 0x3a;
        }
        else {
          uVar4 = 0x39;
        }
        FUN_02054dc0(uVar4);
        DAT_021fbea0 = 9;
        FUN_0204bb50(&DAT_021f4088,0,0);
        FUN_02052b94(0x12,0x98,5);
      }
    }
    break;
  case 0xc:
    FUN_02051b8c();
    iVar2 = FUN_0205bea4();
    if (iVar2 != 0) {
      DAT_021fbe94 = 0;
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_0204e954();
        DAT_021fbea0 = 0xd;
      }
      else {
        FUN_0204e89c();
        DAT_021fbea0 = 0xe;
        FUN_02052b94(0x13,0xb5,5);
      }
    }
    break;
  case 0xd:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e7dc();
      FUN_02052b94(0x13,0x98,0x85);
      DAT_021fbea0 = 0xe;
    }
    break;
  case 0xe:
    goto LAB_02187b10;
  case 0xf:
LAB_02187b10:
    iVar2 = FUN_0205bd88();
    if ((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 != 0)) {
      if (DAT_021fbea0 == 0xe) {
        FUN_0204e89c();
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0xf;
        FUN_02052b94(0x13,0x98,0x86);
      }
      else {
        FUN_0204e954();
        DAT_021fbea0 = 0x10;
      }
    }
    break;
  case 0x10:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      DAT_021fbe94 = 1;
      FUN_02052b94(0x13,0x98,0xc);
      DAT_021fbea0 = 0x30;
    }
    break;
  case 0x11:
    iVar3 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    bVar8 = iVar2 == 0;
    if (bVar8) {
      iVar2 = -1;
    }
    if ((!bVar8 || iVar3 != iVar2) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      if (iVar3 == -1) {
        uVar4 = 0x3a;
      }
      else {
        uVar4 = 0x39;
      }
      FUN_02054dc0(uVar4);
      DAT_021fbea0 = 9;
      FUN_0204bb50(&DAT_021f4088,0,3);
      FUN_02052b94(0x12,0x98,5);
    }
    break;
  case 0x12:
    iVar3 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    bVar8 = iVar2 == 0;
    if (bVar8) {
      iVar2 = -1;
    }
    if ((!bVar8 || iVar3 != iVar2) && (iVar2 = FUN_0204d21c(), iVar2 != 0)) {
      if (iVar3 == -1) {
        uVar4 = 0x3a;
      }
      else {
        uVar4 = 0x39;
      }
      FUN_02054dc0(uVar4);
      DAT_021fbea0 = 9;
      FUN_0204bb50(&DAT_021f4088,0,0);
      FUN_02052b94(0x12,0x98,5);
      FUN_0218ab54();
    }
    break;
  case 0x13:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x14;
      FUN_0204e89c();
      FUN_02052b94(0x13,0x98,0x77);
    }
    break;
  case 0x14:
    iVar2 = FUN_0204e9d8();
    if ((iVar2 != 0) && (iVar2 = FUN_0204cef4(), iVar2 != 0)) {
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x15;
      FUN_0204e954();
      FUN_0204bb50(&DAT_021f4178,0,0);
      FUN_02052b94(0x12,0x98,0x78);
    }
    break;
  case 0x15:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if ((iVar3 == 0) && (iVar2 != 1)) {
      if ((iVar2 == 0) && (iVar2 = FUN_0204cef4(), iVar2 != 0)) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x16;
        FUN_0204bb50(&DAT_021f4184,0,0);
        FUN_02052b94(0x12,0x98,0x7c);
      }
    }
    else {
      iVar3 = FUN_0204cfbc();
      if (iVar3 != 0) {
        if (iVar2 == -1) {
          uVar4 = 0x3a;
        }
        else {
          uVar4 = 0x39;
        }
        FUN_02054dc0(uVar4);
        DAT_021fbea0 = 9;
        FUN_0204bb50(&DAT_021f4088,0,0);
        FUN_02052b94(0x12,0x98,5);
      }
    }
    break;
  case 0x16:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if ((iVar3 == 0) && (iVar2 != 1)) {
      if (iVar2 == 0) {
        FUN_02054dc0(0x39);
        DAT_0209a2a0 = DAT_0209a2a0 & 0xf3;
        FUN_0218d9a4();
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0xc);
        DAT_021fbea0 = 0x2f;
        FUN_0218d398(&DAT_021ee154);
        DAT_0208d4ec = 1;
      }
    }
    else {
      if (iVar2 == -1) {
        uVar4 = 0x3a;
      }
      else {
        uVar4 = 0x39;
      }
      FUN_02054dc0(uVar4);
      DAT_021fbea0 = 0x13;
      FUN_0204e7dc();
      FUN_02052b94(0x13,0x98,0x76);
    }
    break;
  case 0x17:
    iVar2 = FUN_0204e9d8();
    if ((iVar2 != 0) && (iVar2 = FUN_0204cef4(), iVar2 != 0)) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021fbea0 = 0xb;
      FUN_0204bb50(&DAT_021f4190,0,0);
      FUN_02052b94(0x12,0x98,0x80);
    }
    break;
  case 0x18:
    break;
  case 0x19:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      uVar4 = FUN_0204d5bc();
      switch(uVar4) {
      case 0:
        iVar2 = FUN_0206013c(0);
        if (iVar2 != 0) {
          DAT_021fbea0 = 0x1a;
        }
        break;
      case 1:
        iVar2 = FUN_0218ae70();
        if (iVar2 == 0) {
          DAT_021fbea0 = 0x1b;
          FUN_02054dc0(0x39);
        }
        else {
          FUN_02054dc0(0x3a);
        }
        break;
      case 2:
        iVar2 = FUN_0206013c(2);
        if (iVar2 != 0) {
          DAT_021fbea0 = 0x1c;
        }
        break;
      case 3:
        FUN_02054dc0(0x39);
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x18);
        DAT_021fbea0 = 0x1d;
        break;
      case 4:
        FUN_02054dc0(0x39);
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x29);
        DAT_021fbea0 = 0x21;
        break;
      case 5:
        iVar2 = FUN_0218ac6c();
        FUN_02054dc0(0x39);
        if (iVar2 == 4) {
          FUN_02048644();
          FUN_0206774c(0,0,*(undefined4 *)
                            (&DAT_021697bc +
                            (uint)*(ushort *)(DAT_021fbe84 + 0xc) * 4));
          FUN_02052e50(0x13,0xa8,0x61,0,0);
          FUN_02052e50(0x13,0xa8,0x62,0,2);
        }
        else if (iVar2 == 0 || iVar2 == 5) {
          if ((DAT_0209a2a0 & 1) == 0) {
            FUN_02048644();
            FUN_02052b94(0x13,0x98,0x92);
          }
          else if ((DAT_0209a2a0 & 2) == 0) {
            FUN_02048644();
            FUN_02052b94(0x13,0x98,0x93);
          }
          else {
            iVar2 = FUN_0218ae70();
            if (iVar2 == 0) {
              FUN_02048644();
              FUN_02052b24(0x13,0xb4,6,0);
            }
            else {
              FUN_0204e804();
              DAT_021fbea0 = 0x2d;
              FUN_0205b9b4(9,3);
            }
          }
        }
        else {
          FUN_02048644();
          FUN_02052b94(0x13,0x98,iVar2 + 0x93U & 0xffff);
        }
      }
    }
    else {
      iVar2 = FUN_0205bba8(0,3);
      if (iVar2 == 0) {
        FUN_02054dc0(0x3a);
        DAT_021fbe94 = 0;
        FUN_0204e804();
        iVar2 = FUN_0205bd88();
        if (iVar2 == 2) {
          uVar4 = 0xa8;
        }
        else {
          uVar4 = 0xae;
        }
        iVar2 = FUN_0205bd88();
        if (iVar2 == 2) {
          uVar6 = 0x69;
        }
        else {
          uVar6 = 0x5e;
        }
        FUN_02052b94(0x13,uVar4,uVar6);
        iVar2 = FUN_0205bd88();
        if (iVar2 == 2) {
          DAT_021fbea0 = 8;
        }
        else {
          DAT_021fbea0 = 7;
        }
      }
      else {
        iVar2 = FUN_0204cfbc();
        if (iVar2 != 0) {
          FUN_02054dc0(0x3a);
          DAT_021fbea0 = 9;
          FUN_0204bb50(&DAT_021f4088,0,1);
          FUN_02052b94(0x12,0x98,5);
          FUN_0218ab54();
        }
      }
    }
    break;
  case 0x1a:
    iVar2 = FUN_020606f4();
    if ((iVar2 == 0) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      DAT_021fbea0 = 0x19;
      FUN_0204bb50(&DAT_021f4094,0,0);
      FUN_02052b94(0x12,0x98,0xd);
    }
    break;
  case 0x1b:
    iVar2 = FUN_0218af74();
    if (iVar2 != 0) {
      DAT_021fbea0 = 0x19;
    }
    break;
  case 0x1c:
    iVar2 = FUN_020606f4();
    if ((iVar2 == 0) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      DAT_021fbea0 = 0x19;
      FUN_0204bb50(&DAT_021f4094,0,2);
      FUN_02052b94(0x12,0x98,0xd);
    }
    break;
  case 0x1d:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      DAT_021fbebc = 0;
      FUN_02054dc0(0x39);
      FUN_0204e954();
      FUN_02050680();
      DAT_021fbea0 = 0x1e;
    }
    break;
  case 0x1e:
    iVar2 = FUN_02050b34();
    if (iVar2 == 3) {
      FUN_02050720(10,8);
      if ((DAT_0209a2a0 & 1) != 0) {
        uVar4 = FUN_020508c8();
        FUN_020096bc(uVar4,0xff,0x13);
        uVar4 = FUN_020508c8();
        FUN_02009750(&DAT_0209a2a3,uVar4,0x13);
        FUN_02050794();
      }
      DAT_021fbea0 = 0x1f;
      FUN_02052b94(0x12,8,0);
    }
    break;
  case 0x1f:
    iVar2 = FUN_02050b34();
    if (iVar2 == 5) {
      FUN_02052b24(0x14,0x98,0x19,4);
      FUN_02052b24(0x14,0x85,0x80,10);
    }
    iVar2 = FUN_0205091c();
    if (iVar2 != 0) {
      FUN_020096bc(&DAT_0209a2a3,0xff,0x13);
      FUN_020508d4(&DAT_0209a2a3);
      DAT_0209a2a0 = DAT_0209a2a0 | 1;
      DAT_021fbea0 = 0x20;
      FUN_020521dc();
      FUN_02052b94(0x12,0x98,0xd);
      FUN_0204ba30();
      FUN_0218ab54();
      FUN_0204e804();
      FUN_02052b94(0x13,0x98,0x49);
      FUN_02053028(0x13,&DAT_0209a2a3,0,2);
    }
    break;
  case 0x20:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021fbea0 = 0x19;
    }
    break;
  case 0x21:
    iVar2 = FUN_0204e9d8();
    if ((iVar2 != 0) && (iVar2 = FUN_0204cef4(), iVar2 != 0)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x22;
      FUN_0204bb50(&DAT_021f40ac,0,0);
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x22:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 == 0) {
        iVar2 = FUN_0204cef4();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021f40b8,0,0);
          FUN_02052b94(0x12,0x98,0x34);
          DAT_021fbea0 = 0x23;
          DAT_021fa3ec = 0;
        }
      }
      else if (iVar2 == 1) {
        iVar2 = FUN_0204cef4();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021f40c4,0,0);
          FUN_02052b94(0x12,0x98,0x34);
          DAT_021fbea0 = 0x24;
          DAT_021fa3ec = 1;
        }
      }
      else if ((iVar2 == 2) && (iVar2 = FUN_0204cef4(), iVar2 != 0)) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021f40d0,0,0);
        FUN_02052b94(0x12,0x98,0x34);
        DAT_021fbea0 = 0x25;
        DAT_021fa3ec = 2;
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 != 0) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x19;
        FUN_0204bb50(&DAT_021f4094,0,4);
        FUN_02052b94(0x12,0x98,0xd);
        DAT_021fa3ec = 0;
      }
    }
    break;
  case 0x23:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 == 0) {
        iVar2 = FUN_0204d070();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021f40dc,0,0);
          FUN_02052b94(0x12,0x98,0x34);
          DAT_021fbea0 = 0x26;
        }
      }
      else if ((iVar2 == 1) && (iVar2 = FUN_0204d070(), iVar2 != 0)) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021f40e8,0,0);
        FUN_02052b94(0x12,0x98,0x34);
        DAT_021fbea0 = 0x27;
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 != 0) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x22;
        FUN_0204bb50(&DAT_021f40ac,0,(int)(short)DAT_021fa3ec);
        FUN_02052b94(0x12,0x98,0x34);
      }
    }
    break;
  case 0x24:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 == 0) {
        iVar2 = FUN_0204d070();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021f40f4,0,0);
          FUN_02052b94(0x12,0x98,0x34);
          DAT_021fbea0 = 0x28;
        }
      }
      else if ((iVar2 == 1) && (iVar2 = FUN_0204d070(), iVar2 != 0)) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021f4100,0,0);
        FUN_02052b94(0x12,0x98,0x34);
        DAT_021fbea0 = 0x29;
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 != 0) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x22;
        FUN_0204bb50(&DAT_021f40ac,0,(int)(short)DAT_021fa3ec);
        FUN_02052b94(0x12,0x98,0x34);
      }
    }
    break;
  case 0x25:
    iVar2 = FUN_0204b88c();
    if (iVar2 == 0) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 == 0) {
        iVar2 = FUN_0204d070();
        if (iVar2 != 0) {
          FUN_02054dc0(0x39);
          FUN_0204bb50(&DAT_021f410c,0,0);
          FUN_02052b94(0x12,0x98,0x34);
          DAT_021fbea0 = 0x2a;
        }
      }
      else if ((iVar2 == 1) && (iVar2 = FUN_0204d070(), iVar2 != 0)) {
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021f4118,0,0);
        FUN_02052b94(0x12,0x98,0x34);
        DAT_021fbea0 = 0x2b;
      }
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 != 0) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x22;
        FUN_0204bb50(&DAT_021f40ac,0,(int)(short)DAT_021fa3ec);
        FUN_02052b94(0x12,0x98,0x34);
      }
    }
    break;
  case 0x26:
    iVar2 = FUN_0204b88c();
    if ((iVar2 == 0) || (iVar2 = FUN_0204d21c(), iVar2 == 0)) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 != -1) {
        DAT_0209a2a1 = (char)iVar2;
        DAT_0209a2a0 = DAT_0209a2a0 | 2;
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x2c;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x4a);
        FUN_02052e50(0x13,0xa9,DAT_0209a2a1,0,2);
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x23;
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x27:
    iVar2 = FUN_0204b88c();
    if ((iVar2 == 0) || (iVar2 = FUN_0204d21c(), iVar2 == 0)) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 != -1) {
        DAT_0209a2a1 = (char)iVar2 + 0x46;
        DAT_0209a2a0 = DAT_0209a2a0 | 2;
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x2c;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x4a);
        FUN_02052e50(0x13,0xa9,DAT_0209a2a1,0,2);
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x23;
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x28:
    iVar2 = FUN_0204b88c();
    if ((iVar2 == 0) || (iVar2 = FUN_0204d21c(), iVar2 == 0)) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 != -1) {
        DAT_0209a2a1 = (char)iVar2 + 0x78;
        DAT_0209a2a0 = DAT_0209a2a0 | 2;
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x2c;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x4a);
        FUN_02052e50(0x13,0xa9,DAT_0209a2a1,0,2);
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x24;
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x29:
    iVar2 = FUN_0204b88c();
    if ((iVar2 == 0) || (iVar2 = FUN_0204d21c(), iVar2 == 0)) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 != -1) {
        DAT_0209a2a1 = (char)iVar2 + -0x56;
        DAT_0209a2a0 = DAT_0209a2a0 | 2;
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x2c;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x4a);
        FUN_02052e50(0x13,0xa9,DAT_0209a2a1,0,2);
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x24;
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x2a:
    iVar2 = FUN_0204b88c();
    if ((iVar2 == 0) || (iVar2 = FUN_0204d21c(), iVar2 == 0)) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 != -1) {
        DAT_0209a2a1 = (char)iVar2 + -0x38;
        DAT_0209a2a0 = DAT_0209a2a0 | 2;
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x2c;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x4a);
        FUN_02052e50(0x13,0xa9,DAT_0209a2a1,0,2);
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x25;
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x2b:
    iVar2 = FUN_0204b88c();
    if ((iVar2 == 0) || (iVar2 = FUN_0204d21c(), iVar2 == 0)) {
      iVar2 = FUN_0204d5bc();
      if (iVar2 != -1) {
        DAT_0209a2a1 = (char)iVar2 + -0x1a;
        DAT_0209a2a0 = DAT_0209a2a0 | 2;
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x2c;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x4a);
        FUN_02052e50(0x13,0xa9,DAT_0209a2a1,0,2);
      }
    }
    else {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x25;
      FUN_02052b94(0x12,0x98,0x34);
    }
    break;
  case 0x2c:
    iVar2 = FUN_0204e9d8();
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0204e954();
    iVar2 = FUN_0204d21c();
    if ((iVar2 != 0) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      DAT_021fbea0 = 0x19;
      FUN_02054dc0(0x39);
      FUN_0204bb50(&DAT_021f4094,0,4);
      FUN_02052b94(0x12,0x98,0xd);
      FUN_0218ab54();
      DAT_021fa3ec = 0;
    }
    break;
  case 0x2d:
    FUN_02052b94(0x13,0x98,0x66);
    FUN_02052e50(0x13,0xa8,0x5a,0,2);
    FUN_020516d0(0x11);
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0x98,0x67);
      }
      else {
        FUN_02052b94(0x13,0xb5,5);
      }
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x2e;
    }
    break;
  case 0x2e:
    iVar2 = FUN_0205bd88();
    if (((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 != 0)) &&
       (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 9;
      FUN_0204bb50(&DAT_021f4088,0,1);
      FUN_02052b94(0x12,0x98,5);
    }
    break;
  case 0x2f:
    DAT_021fbe94 = 1;
    if (iVar2 == 4) {
      if (DAT_021fc044 == 0x00) {
        DAT_021fbea0 = 0x30;
      }
      else {
        FUN_0204e89c();
        DAT_021fbea0 = 0xc;
        FUN_0205be2c(3);
      }
    }
    break;
  case 0x30:
    FUN_0218d894(0x18,FUN_02189acc,0xbd0,&DAT_021fb28c);
    DAT_021fbea0 = 0x31;
    break;
  case 0x31:
    break;
  case 0x32:
    goto LAB_02187d38;
  case 0x33:
    iVar2 = FUN_02184e74();
    if (iVar2 != 0) {
      FUN_0218d894(0x15,FUN_02189bc4,0x18008,&DAT_021fc068);
      DAT_021fbea0 = 0x34;
    }
    break;
  case 0x34:
    break;
  case 0x35:
    FUN_0218a4dc();
    FUN_02184d9c(0xfe);
    DAT_021fbea0 = 0x36;
    FUN_02054dc0(0x39);
    FUN_0205b9b4(9,3);
    DAT_021fbe94 = 0;
    FUN_0204e89c();
    break;
  case 0x36:
    FUN_02051b8c();
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0xa8,0x38);
        DAT_021fbea0 = 0x37;
      }
      else {
        DAT_021fbe94 = 0;
        FUN_02052b94(0x13,0xa8,0x39);
        DAT_021fbea0 = 0x32;
      }
    }
    break;
  case 0x37:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_0204e954();
      DAT_021fbe8c = 0;
      if (DAT_021fbe90 == 0) {
        iVar2 = FUN_0218d924(1,FUN_02189bdc);
        if (iVar2 == 0) {
          DAT_021fbe8c = 1;
          DAT_021fbea0 = 0x39;
        }
        else {
          DAT_021fbea0 = 0x38;
        }
      }
      else {
        DAT_021fbea0 = 0x39;
      }
    }
    break;
  case 0x38:
LAB_02187d38:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_0204e954();
      FUN_0218d3f0();
      DAT_021fbea0 = 0x6f;
      FUN_0204e804();
      FUN_02052b94(0x13,0x98,0x74);
      FUN_02054dc0(0x39);
    }
    break;
  case 0x39:
    iVar2 = FUN_0204eaa8();
    if (iVar2 != 0) {
      FUN_0204e7dc();
      if (DAT_021fbe8c == 0) {
        uVar4 = 0x45;
      }
      else {
        uVar4 = 0x9c;
      }
      DAT_021fbea0 = 0x3a;
      FUN_02052b94(0x13,0x98,uVar4);
      if (DAT_021fbe8c == 0) {
        DAT_021fa3f4 = 0;
      }
      else {
        DAT_021fa3f4 = 2;
      }
    }
    break;
  case 0x3a:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      if (DAT_021fa3f4 == 2) {
        iVar2 = FUN_0204cef4();
        if (iVar2 != 0) {
          FUN_0204e954();
          FUN_020421d8(0x23);
          FUN_020423d8(0x23);
          DAT_021fbea0 = 0x3b;
        }
      }
      else {
        FUN_0204e89c();
        uVar7 = DAT_021fa3f4 + 0x46;
        DAT_021fa3f4 = DAT_021fa3f4 + 1;
        FUN_02052b94(0x13,0x98,uVar7 & 0xffff);
      }
    }
    break;
  case 0x3b:
    FUN_02184cf0(1);
    FUN_0218a4dc();
    FUN_02184d9c(0xfe);
    FUN_0204bb50(&DAT_021f4130,0,0);
    FUN_02052b94(0x12,0x98,0x4d);
    DAT_021fbea0 = 0x3c;
    break;
  case 0x3c:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if ((iVar3 != 0) && (iVar3 = FUN_0204cef4(), iVar3 != 0)) {
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x6e;
      FUN_0204bb50(&DAT_021f41a8,0,1);
      FUN_02052b94(0x12,0x98,0x8d);
      break;
    }
    switch(iVar2) {
    case 0:
      iVar2 = FUN_0204cef4();
      if (iVar2 != 0) {
        DAT_021fa3f0 = 0;
        DAT_021fbea0 = 0x3f;
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021f413c,0,0);
        FUN_02052b94(0x12,0x98,0x55);
      }
      break;
    case 1:
      iVar2 = FUN_0204cef4();
      if (iVar2 != 0) {
        DAT_021fa3f0 = 2;
        DAT_021fbea0 = 0x3f;
        FUN_02054dc0(0x39);
        FUN_0204bb50(&DAT_021f4148,0,0);
        FUN_02052b94(0x12,0x98,0x55);
      }
      break;
    case 2:
      goto LAB_0218801c;
    case 3:
LAB_0218801c:
      FUN_02054dc0(0x39);
      if (iVar2 == 2) {
        DAT_021fa3f0 = 0;
      }
      else {
        DAT_021fa3f0 = 2;
      }
      FUN_0218d894(0x18,FUN_0218a048,0xbd0,&DAT_021fb28c);
      DAT_021fbea0 = 0x31;
      break;
    case 4:
      FUN_02054dc0(0x39);
      if ((DAT_0209a2a0 & 8) == 0) {
        DAT_021fbea0 = 0x3d;
      }
      else {
        FUN_0218d894(0x18,FUN_0218a238,0xbd0,&DAT_021fb28c);
        DAT_021fbea0 = 0x31;
      }
    }
    break;
  case 0x3d:
    FUN_0204e804();
    FUN_02052b94(0x13,0x98,0x69);
    DAT_021fbea0 = 0x3e;
    break;
  case 0x3e:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021fbea0 = 0x3c;
    }
    break;
  case 0x3f:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        if (iVar2 != 1) {
          if ((iVar2 == 2) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
            FUN_02054dc0(0x39);
            DAT_021fbea0 = 0x3b;
          }
          break;
        }
        DAT_021fa3f0 = DAT_021fa3f0 + 1;
      }
      FUN_02054dc0(0x39);
      FUN_0218d894(0x18,FUN_02189c40,0xbd0,&DAT_021fb28c);
      DAT_021fbea0 = 0x31;
    }
    else {
      iVar2 = FUN_0204cfbc();
      if (iVar2 != 0) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 0x3b;
      }
    }
    break;
  case 0x40:
    bVar8 = 1 < (int)DAT_021fa3f0;
    iVar2 = FUN_0203dce0();
    FUN_0218d894(*(undefined4 *)(&DAT_021ee164 + iVar2 * 4 + (uint)bVar8 * 0x18)
                 ,FUN_02189cc8,0x18008,&DAT_021fc068);
    DAT_021fbea0 = 0x41;
    break;
  case 0x41:
    break;
  case 0x42:
    FUN_0218a4dc();
    FUN_02184d9c(0xfe);
    DAT_021fbe94 = 1;
    FUN_02054dc0(0x39);
    FUN_0204e804();
    FUN_02052b94(0x13,0x98,0x58);
    DAT_021fbea0 = 0x43;
    break;
  case 0x43:
    FUN_0218d894(0x1a,FUN_02189bac,8,&DAT_021fbe5c);
    DAT_021fbea0 = 0x4d;
    break;
  case 0x44:
    FUN_0218d894(2,FUN_02189ce0,0x20,&DAT_021fb26c);
    DAT_021fbea0 = 0x4d;
    break;
  case 0x45:
    FUN_0218d894(*(undefined4 *)(&DAT_021ee194 + DAT_021fa3f0 * 4),FUN_02189cf8)
    ;
    DAT_021fbea0 = 0x4d;
    break;
  case 0x46:
    iVar2 = FUN_0218d894(*(undefined4 *)(&DAT_021ee1a4 + DAT_021fa3f0 * 4),
                         FUN_02189dd8);
    if (iVar2 == 0) {
      DAT_021fbe88 = 0;
      DAT_021fbea0 = 0x4a;
    }
    else {
      DAT_021fbe88 = 1;
      DAT_021fbea0 = 0x4d;
    }
    break;
  case 0x47:
    iVar2 = FUN_0218d894(*(undefined4 *)(&DAT_021ee1b4 + DAT_021fa3f0 * 4),
                         FUN_02189ec0,0x1838,&DAT_0208bca8);
    if (iVar2 == 0) {
      DAT_021fbe88 = 0;
      DAT_021fbea0 = 0x4a;
    }
    else {
      DAT_021fbe88 = 1;
      DAT_021fbea0 = 0x4d;
    }
    break;
  case 0x48:
    iVar2 = FUN_0218d830(*(undefined4 *)(&DAT_021ee1c4 + DAT_021fa3f0 * 4),
                         FUN_02189f60,0xf4,&DAT_021fa8c4);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x4a;
    }
    else {
      DAT_021fbea0 = 0x4d;
    }
    break;
  case 0x49:
    iVar2 = FUN_0218d830(*(undefined4 *)(&DAT_021ee1d4 + DAT_021fa3f0 * 4),
                         FUN_02189fc4,0xc,&DAT_021fb260);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x4a;
    }
    else {
      DAT_021fbea0 = 0x4d;
    }
    break;
  case 0x4a:
    iVar2 = FUN_0218a50c(*DAT_021fa3e8);
    if (iVar2 == 0) {
      FUN_0218d7a0(2,FUN_0218a018,0x4bc,&DAT_0208ebb0);
      DAT_021fbea0 = 0x4d;
    }
    else if (iVar2 == 1) {
      DAT_021fbe94 = 0;
      FUN_0204e89c();
      FUN_02054dc0(0x39);
      FUN_02052b94(0x13,0xae,0x55);
      DAT_021fbea0 = 0x4b;
    }
    else {
      DAT_021fbe94 = 0;
      FUN_0204e89c();
      FUN_02054dc0(0x39);
      FUN_02052b94(0x13,0x98,0x9b);
      DAT_021fbea0 = 0x32;
    }
    break;
  case 0x4b:
    iVar2 = FUN_0204e9d8();
    if ((iVar2 != 0) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      DAT_021fbea0 = 0x3b;
    }
    break;
  case 0x4c:
    DAT_0209a2a0 = DAT_0209a2a0 | 8;
    DAT_021fbe9c = 0;
    DAT_0209a2a2 = 1;
    if ((DAT_0209a2b8 != DAT_021fbe5c) || (DAT_0209a2bc == 0)) {
      DAT_0209a2b8 = DAT_021fbe5c;
      FUN_0203adc8(0x1d0,0);
      FUN_0203adc8(0x1d1,0);
      FUN_0203adc8(0x1d2,0);
      FUN_0203adc8(0x1d3,0);
      FUN_0203adc8(0x1d4,0);
      FUN_0203adc8(0x178,0);
      FUN_0203adc8(0x179,0);
      FUN_0203adc8(0x17a,0);
      FUN_0203adc8(0x17b,0);
      FUN_0203adc8(0x17c,0);
      FUN_0203adc8(0x17d,0);
      FUN_0203adc8(0x17e,0);
      FUN_0203adc8(0x17f,0);
      FUN_0203adc8(0x180,0);
      FUN_0203adc8(0x181,0);
      FUN_0203adc8(0x182,0);
      FUN_0203adc8(0x183,0);
      FUN_0203adc8(0x184,0);
      FUN_0203adc8(0x185,0);
      FUN_0203adc8(0x186,0);
      DAT_0209a2bc = DAT_0209a2bc + 1;
      DAT_021fbe9c = 1;
      DAT_021fbe98 = *(short *)(&DAT_021fb26c + DAT_021fbe60 * 4);
      DAT_021fbe9a = *(ushort *)(&DAT_021fb26e + DAT_021fbe60 * 4);
    }
    FUN_0218d7a0(1,FUN_0218a030,0x20,&DAT_0209a2a0);
    DAT_021fbea0 = 0x4d;
    break;
  case 0x4d:
    break;
  case 0x4e:
    DAT_021fbe94 = 0;
    iVar2 = FUN_02046fb8();
    FUN_02009750(&DAT_021fac90,iVar2 + 0x6a,0x13);
    iVar2 = FUN_02046fb8();
    FUN_02009750(&DAT_0209a2a3,iVar2 + 0x8a,0x13);
    FUN_02054dc0(0x39);
    DAT_021fa405 = 0;
    if (DAT_021fbe9c == 0) {
      FUN_0204e89c();
      DAT_021fbea0 = 0x53;
    }
    else {
      FUN_020095b0(0xffffffff,&DAT_021fc048,0x20);
      FUN_02007c80(&DAT_021fc048,0x20);
      FUN_0204e89c();
      FUN_02052b94(0x13,0x98,0x89);
      if (DAT_021fbe98 == 0) {
        pcVar5 = (char *)FUN_020394c4(DAT_021fbe9a);
        if (*pcVar5 == 0x00) {
          FUN_02052e50(0x13,0xa8,0x31,0,2);
        }
        else if (*pcVar5 == 0x01) {
          FUN_02052e50(0x13,0xa8,0x32,0,2);
        }
        else {
          iVar2 = FUN_020394c4(DAT_021fbe9a);
          FUN_02052e50(0x13,0xa8,*(byte *)(iVar2 + 8) + 0x13,0,2);
        }
        uVar4 = FUN_020537ec(8,DAT_021fbe9a);
        uVar6 = FUN_02046e8c();
        FUN_02009750(uVar4,&DAT_021fc048,uVar6);
        FUN_02007c80(&DAT_021fc048,0x20);
        DAT_021fc048 = FUN_02047280(DAT_021fc048);
        FUN_02053028(0x13,&DAT_021fc048,1,2);
        uVar7 = (uint)DAT_021fbe9a;
        cVar1 = (&DAT_02099e28)[uVar7];
        (&DAT_02099e28)[uVar7] = cVar1 + 1U;
        if (99 < (byte)(cVar1 + 1U)) {
          (&DAT_02099e28)[uVar7] = 99;
        }
      }
      else {
        FUN_020415fc(4);
        FUN_0203d124(&DAT_021fbeb0,DAT_021fbe9a);
        iVar2 = FUN_02047dd8(DAT_021fbebc);
        FUN_02052e50(0x13,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0,2
                    );
        uVar4 = FUN_020537ec(1,DAT_021fbebc);
        uVar6 = FUN_02046e8c();
        FUN_02009750(uVar4,&DAT_021fc048,uVar6);
        FUN_02007c80(&DAT_021fc048,0x20);
        DAT_021fc048 = FUN_02047280(DAT_021fc048);
        FUN_02053028(0x13,&DAT_021fc048,1,2);
      }
      cVar1 = FUN_0205243c();
      FUN_02052e50(0x13,0x98,0x8a,cVar1 + 0x01,2);
      DAT_021fbea0 = 0x4f;
      FUN_0218ad6c(10);
    }
    break;
  case 0x4f:
    iVar2 = FUN_02042600();
    if (((iVar2 == 0) && (iVar2 = FUN_0218ada0(), iVar2 != 0)) &&
       (iVar2 = FUN_0204e9d8(), iVar2 != 0)) {
      FUN_0218ae30();
      FUN_02054dc0(0x39);
      if (DAT_021fbe98 == 1) {
        DAT_021fbea0 = 0x50;
        FUN_0204e954();
      }
      else {
        DAT_021fbea0 = 0x53;
        FUN_0204e89c();
      }
    }
    break;
  case 0x50:
    iVar2 = FUN_0204e9b0();
    if (iVar2 != 0) {
      DAT_021fbea0 = 0x51;
      FUN_0206013c(7);
    }
    break;
  case 0x51:
    iVar2 = FUN_020606f4();
    if (iVar2 == 0) {
      FUN_02184d9c(0xff);
      FUN_02184cf0(1);
      DAT_021fbea0 = 0x52;
    }
    break;
  case 0x52:
    iVar2 = FUN_02184e74();
    if (iVar2 != 0) {
      DAT_021fbea0 = 0x53;
      FUN_0204e804();
    }
    break;
  case 0x53:
    DAT_021fbe94 = 0;
    FUN_02052b94(0x13,0xa8,0x37);
    DAT_021fbea0 = 0x54;
    FUN_0205b9b4(9,3);
    break;
  case 0x54:
    DAT_021fbe94 = 0;
    FUN_02051b8c();
    iVar2 = FUN_0205ba70();
    if (iVar2 != 0) {
      FUN_0204e89c();
      iVar2 = FUN_0205bd88();
      if (iVar2 == 0) {
        FUN_02052b94(0x13,0xa8,0x38);
      }
      else {
        FUN_02052b94(0x13,0xb5,5);
        FUN_0218d3f0();
        DAT_0208d4ec = 0;
      }
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x55;
    }
    break;
  case 0x55:
    iVar2 = FUN_0205bd88();
    if ((iVar2 == 0) && (iVar2 = FUN_0204e9d8(), iVar2 != 0)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x57;
    }
    break;
  case 0x56:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_0218d3f0();
      DAT_021fbea0 = 0x6f;
      FUN_0204e89c();
      FUN_02052b94(0x13,0x98,0x74);
      FUN_02054dc0(0x39);
    }
    break;
  case 0x57:
    if (DAT_021fbe88 == 0) {
      DAT_021fbe94 = 0;
      FUN_0204e7dc();
      FUN_02052b94(0x13,0x98,0x9e);
      DAT_021fbea0 = 0x56;
    }
    else {
      iVar2 = FUN_0218ae00();
      if ((((iVar2 != 0) && (iVar2 = FUN_0218ada0(), iVar2 != 0)) &&
          (iVar2 = FUN_020558a0(), iVar2 != 0)) &&
         (iVar2 = FUN_02046fb8(), (*(byte *)(iVar2 + 0x2f) & 1) == 0)) {
        iVar2 = FUN_0203dce0();
        iVar2 = *(int *)(&DAT_021ee1e4 + iVar2 * 4);
        switch(DAT_021fa405) {
        case 0:
          FUN_020552b0((int)(short)DAT_021fa3e8[1],0x14f);
          DAT_021fa405 = 1;
          break;
        case 1:
          FUN_020421d8(0x2a);
          FUN_020423d8(0x2a);
          _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1000;
          FUN_020516a8();
          FUN_02185318(0);
          FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0xc,0x1e,2,2);
          DAT_021fa405 = 2;
          break;
        case 2:
          FUN_020552b0(0x15c,0x14e);
          DAT_021fa405 = 3;
          break;
        case 3:
          FUN_02185318(1);
          FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x3ce,0x1e,2,2);
          DAT_021fa405 = 4;
          break;
        case 4:
          FUN_02055588(0);
          DAT_021fa405 = 5;
          break;
        case 5:
          iVar2 = FUN_0205167c();
          if (iVar2 != 0) {
            FUN_02055764();
            DAT_021fa405 = 6;
            FUN_02054dc0(0x39);
          }
          break;
        case 6:
          FUN_02185318(1);
          DAT_021fa405 = 7;
          FUN_020425cc(0x85);
          iVar3 = 2;
          if (DAT_021fad58 == 1) {
            iVar3 = 5;
          }
          else if (DAT_021fad58 < 0xb) {
            iVar3 = 4;
          }
          else if (DAT_021fad58 < 10000000) {
            iVar3 = 3;
          }
          FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + iVar3 * 0x3c2 + 0xc,0x1e,
                       2,2);
          break;
        case 7:
          FUN_020425e8();
          FUN_02185318(1);
          if (DAT_021fb260 == 0) {
            DAT_021fa405 = 0xb;
            FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x1a5a,0x1e,2,2);
          }
          else {
            DAT_021fa405 = 8;
            FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x1698,0x1e,2,2);
          }
          break;
        case 8:
          FUN_02055588(1);
          DAT_021fa405 = 9;
          break;
        case 9:
          iVar2 = FUN_0205167c();
          if (iVar2 != 0) {
            FUN_02055764();
            DAT_021fa405 = 10;
            FUN_02054dc0(0x39);
          }
          break;
        case 10:
          FUN_02185318(1);
          DAT_021fa405 = 0xb;
          if (DAT_021fb260 == 0) {
            FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x1a5a,0x1e,2,2);
          }
          else if (DAT_021fb264 == 0) {
            FUN_02043614(3,1,5,0x1e,2,2);
            if (DAT_021fb260 < 0xb) {
              FUN_0218ad6c(8);
            }
          }
          else if (DAT_021fb260 == 1 && DAT_021fb264 == 1) {
            FUN_02043614(3,1,0,0x1e,2,2);
            FUN_0218ad6c(9);
          }
          else if (DAT_021fb260 < 10000000) {
            if (DAT_021fb260 < DAT_021fb264) {
              FUN_02043614(3,1,1,0x1e,2,2);
              FUN_0218ad6c(8);
            }
            else if (DAT_021fb264 < DAT_021fb260) {
              FUN_02043614(3,1,2,0x1e,2,2);
            }
            else {
              FUN_02043614(3,1,3,0x1e,2,2);
            }
          }
          else {
            FUN_02043614(3,1,4,0x1e,2,2);
          }
          break;
        case 0xb:
          FUN_0218ae30();
          FUN_02185318(1);
          FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x1e1c,0x1e,2,2);
          DAT_021fa405 = 0xc;
          break;
        case 0xc:
          FUN_020552b0((int)(short)DAT_021fa3e8[1],0x14f);
          DAT_021fa405 = 0xd;
          break;
        case 0xd:
          FUN_02185318(0);
          FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x21de,0x1e,2,2);
          DAT_021fa405 = 0xe;
          break;
        case 0xe:
          FUN_0205571c(DAT_021fa3f0);
          FUN_020425cc(0x85);
          DAT_021fa405 = 0xf;
          break;
        case 0xf:
          iVar2 = FUN_0205167c();
          if (iVar2 != 0) {
            FUN_02055764();
            DAT_021fa405 = 0x10;
            FUN_02054dc0(0x39);
          }
          break;
        case 0x10:
          FUN_02185318(0);
          FUN_020439b0(DAT_021fa3e8 + iVar2 * 0x2956 + 0x25a0,0x1e,2,2);
          DAT_021fa405 = 0x11;
          break;
        case 0x11:
          FUN_0218d3f0();
          DAT_021fbea0 = 0x71;
          _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1800;
          FUN_0204e804();
          FUN_02052b94(0x13,0x98,0x97);
          FUN_02054dc0(0x39);
          FUN_020425e8();
        }
      }
    }
    break;
  case 0x58:
    break;
  case 0x59:
    if ((int)DAT_021fa3f0 < 2) {
      uVar4 = 0x1d;
    }
    else {
      uVar4 = 0x1f;
    }
    iVar2 = FUN_0218d894(uVar4,FUN_0218a0d0);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x62;
    }
    else {
      DAT_021fbea0 = 0x5f;
    }
    break;
  case 0x5a:
    if ((int)DAT_021fa3f0 < 2) {
      uVar4 = 0x1e;
    }
    else {
      uVar4 = 0x20;
    }
    iVar2 = FUN_0218d894(uVar4,FUN_0218a11c);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x62;
    }
    else {
      DAT_021fbea0 = 0x5f;
    }
    break;
  case 0x5b:
    if ((int)DAT_021fa3f0 < 2) {
      uVar4 = 7;
    }
    else {
      uVar4 = 9;
    }
    iVar2 = FUN_0218d830(uVar4,FUN_0218a168,0xf4,&DAT_021fa8c4);
    if (iVar2 == 0) {
      FUN_020096bc(&DAT_021fa8c4,0,0xf4);
      DAT_021fbea0 = 0x5c;
    }
    else {
      DAT_021fbea0 = 0x5f;
    }
    break;
  case 0x5c:
    if ((int)DAT_021fa3f0 < 2) {
      uVar4 = 8;
    }
    else {
      uVar4 = 10;
    }
    iVar2 = FUN_0218d830(uVar4,FUN_0218a19c,0xf4,&DAT_021fa408);
    if (iVar2 == 0) {
      FUN_020096bc(&DAT_021fa8c4,0,0xf4);
      DAT_021fbea0 = 0x5d;
    }
    else {
      DAT_021fbea0 = 0x5f;
    }
    break;
  case 0x5d:
    if ((int)DAT_021fa3f0 < 2) {
      uVar4 = 3;
    }
    else {
      uVar4 = 5;
    }
    iVar2 = FUN_0218d830(uVar4,FUN_0218a1d0,0xc,&DAT_021fb260);
    if (iVar2 == 0) {
      FUN_020096bc(&DAT_021fb260,0,0xc);
      DAT_021fbea0 = 0x5e;
    }
    else {
      DAT_021fbea0 = 0x5f;
    }
    break;
  case 0x5e:
    if ((int)DAT_021fa3f0 < 2) {
      uVar4 = 4;
    }
    else {
      uVar4 = 6;
    }
    iVar2 = FUN_0218d830(uVar4,FUN_0218a204,0xc,&DAT_021fb254);
    if (iVar2 == 0) {
      FUN_020096bc(&DAT_021fb254,0,0xc);
      DAT_021fbea0 = 0x60;
    }
    else {
      DAT_021fbea0 = 0x5f;
    }
    break;
  case 0x5f:
    break;
  case 0x60:
    iVar2 = FUN_0204cef4();
    if (iVar2 != 0) {
      FUN_02184cf0(0);
      DAT_021fbea0 = 0x61;
      FUN_0204bb50(&DAT_021f4160,0,0);
      FUN_02055334(0);
      if ((int)DAT_021fa3f0 < 2) {
        FUN_02052b94(0x12,0x98,0x5a);
      }
      else {
        FUN_02052b94(0x12,0xae,0x1e);
      }
    }
    break;
  case 0x61:
    iVar3 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    bVar8 = iVar2 == 0;
    if (bVar8) {
      iVar2 = -1;
    }
    if ((!bVar8 || iVar3 != iVar2) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      FUN_02054dc0(0x39);
      FUN_02055764();
      DAT_021fbea0 = 0x3b;
    }
    break;
  case 0x62:
    FUN_0204e804();
    FUN_02052b94(0x13,0x98,0x9d);
    DAT_021fbea0 = 99;
    break;
  case 99:
    iVar2 = FUN_0204e9d8();
    if ((iVar2 != 0) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x3b;
    }
    break;
  case 100:
    iVar2 = FUN_0218d830(1,FUN_0218a2c0,0x20,&DAT_021fbe64);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x3d;
    }
    else {
      DAT_021fbea0 = 0x6a;
    }
    break;
  case 0x65:
    iVar2 = FUN_0218d830(2,FUN_0218a2f4,0x4bc,&DAT_021fad80);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x3d;
    }
    else {
      DAT_021fbea0 = 0x6a;
    }
    break;
  case 0x66:
    iVar2 = FUN_0218d830(3,FUN_0218a330,0xc,&DAT_021fb260);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x67;
    }
    else {
      DAT_021fbea0 = 0x6a;
    }
    break;
  case 0x67:
    iVar2 = FUN_0218d830(4,FUN_0218a36c,0xc,&DAT_021fb254);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x68;
    }
    else {
      DAT_021fbea0 = 0x6a;
    }
    break;
  case 0x68:
    iVar2 = FUN_0218d830(5,FUN_0218a3a8,0xc,&DAT_021fb248);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x69;
    }
    else {
      DAT_021fbea0 = 0x6a;
    }
    break;
  case 0x69:
    iVar2 = FUN_0218d830(6,FUN_0218a3e4,0xc,&DAT_021fb23c);
    if (iVar2 == 0) {
      DAT_021fbea0 = 0x6b;
    }
    else {
      DAT_021fbea0 = 0x6a;
    }
    break;
  case 0x6a:
    break;
  case 0x6b:
    iVar2 = FUN_0204cef4();
    if (iVar2 != 0) {
      DAT_021fbea0 = 0x6c;
      FUN_0204bb50(&DAT_021f416c,0,0);
      FUN_02052b94(0x12,0x98,0x5f);
    }
    break;
  case 0x6c:
    iVar3 = FUN_0204d5bc();
    iVar2 = FUN_0204b88c();
    bVar8 = iVar2 == 0;
    if (bVar8) {
      iVar2 = -1;
    }
    if ((!bVar8 || iVar3 != iVar2) && (iVar2 = FUN_0204cfbc(), iVar2 != 0)) {
      FUN_02054dc0(0x3a);
      DAT_021fbea0 = 0x3b;
    }
    break;
  case 0x6d:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      FUN_02054dc0(0x39);
      FUN_02038a9c(1,2,10);
      FUN_02048390();
      FUN_02184d9c(DAT_021fa3f0 & 0xff);
      FUN_02184cf0(4);
      DAT_021fbea0 = 0x6d;
      FUN_02041580(5);
      DAT_0208d4f0 = 1;
    }
    break;
  case 0x6e:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if ((iVar3 == 0) && (iVar2 != 1)) {
      if (iVar2 == 0) {
        FUN_0218d3f0();
        DAT_021fbea0 = 0x6f;
        FUN_0204e804();
        FUN_02052b94(0x13,0x98,0x74);
        FUN_02054dc0(0x39);
      }
    }
    else {
      iVar3 = FUN_0204cfbc();
      if (iVar3 != 0) {
        if (iVar2 == -1) {
          uVar4 = 0x3a;
        }
        else {
          uVar4 = 0x39;
        }
        FUN_02054dc0(uVar4);
        FUN_0204bb50(&DAT_021f4130,0,0);
        FUN_02052b94(0x12,0x98,0x4d);
        DAT_021fbea0 = 0x3c;
      }
    }
    break;
  case 0x6f:
    FUN_020516d0(0x1f);
    if (iVar2 == 0) {
      DAT_0208d4ec = 0;
      FUN_0204e89c();
      FUN_02052b94(0x13,0x98,0x75);
      FUN_02054dc0(0x39);
      DAT_021fbea0 = 0x70;
    }
    break;
  case 0x70:
    iVar2 = FUN_0204e9d8();
    if (iVar2 != 0) {
      DAT_0208d4f0 = 1;
      FUN_02048348();
    }
    break;
  case 0x71:
    FUN_020516d0(0x28);
    if (iVar2 == 0) {
      DAT_0208d4ec = 0;
      FUN_0204e89c();
      FUN_02052b94(0x13,0x98,0x75);
      FUN_02054dc0(0x39);
      FUN_02042234();
      DAT_021fbea0 = 0x6d;
    }
    break;
  case 0x72:
    if (iVar2 == 0) {
      FUN_02042234();
      DAT_0208d4ec = 0;
      FUN_02047e18(0x21);
      FUN_02048348();
      DAT_021fbea0 = 0x74;
    }
    break;
  case 0x73:
    iVar2 = FUN_0204d5bc();
    iVar3 = FUN_0204b88c();
    if ((iVar3 == 0) && (iVar2 != 1)) {
      if (iVar2 == 0) {
        FUN_02054dc0(0x39);
        DAT_021fbea0 = 5;
        FUN_02038a48(1,3,0x10);
        FUN_02038a9c(1,3,0x10);
      }
    }
    else {
      iVar3 = FUN_0204cfbc();
      if (iVar3 != 0) {
        if (iVar2 == 1) {
          uVar4 = 0x39;
        }
        else {
          uVar4 = 0x3a;
        }
        FUN_02054dc0(uVar4);
        FUN_0204bb50(&DAT_021f407c,0,1);
        FUN_02052b94(0x12,0x98,0);
        DAT_021fbea0 = 4;
      }
    }
  }
  FUN_02050cfc(0xe4,2);
  if (DAT_021fbe94 != 0) {
    FUN_020516d0(0x2b);
  }
  FUN_02038bf8();
  return 0;
}
