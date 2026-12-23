#pragma pseudocode raw

undefined4
FUN_021998d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  short sVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  switch(DAT_021ef177) {
  case 0:
    FUN_02050e84(0);
    DAT_021ef164 = FUN_0204d5bc();
    if ((DAT_021ef178 == 1) && (DAT_02099f31 != 1)) {
      DAT_021ef164 = 0x03;
    }
    iVar6 = FUN_0204b88c();
    cVar2 = 0x01;
    if (iVar6 != 1) {
      cVar2 = DAT_021ef164;
    }
    if (iVar6 != 1 && cVar2 != 0x05) {
      FUN_02050e84(0);
      FUN_02052b94(0x12,0x86,0);
      if (DAT_021ef164 != -1) {
        FUN_02050e84(5);
      }
      switch(DAT_021ef164) {
      case 0x00:
        if (DAT_02099f31 == 1) {
          FUN_02054dc0(0x39);
          FUN_02048644();
          FUN_02052b94(0x13,0x86,0xd);
        }
        else {
          iVar6 = FUN_0206013c(0);
          if (iVar6 == 1) {
            DAT_021ef177 = 3;
          }
        }
        break;
      case 0x01:
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          FUN_0204bb50(&DAT_021ddd84,3,0);
          FUN_02054dc0(0x39);
          DAT_021ef177 = 10;
          FUN_02052b94(0x12,0x86,0x53);
        }
        break;
      case 0x02:
        iVar6 = FUN_0204d070();
        if (iVar6 == 1) {
          FUN_0219a5d4(0);
          FUN_0204bb50(&DAT_021ddd9c,(int)DAT_021ef16c + 1U & 0xff,0);
          FUN_02052b94(0x12,0x86,0x50);
          DAT_021ef177 = 0xf;
          FUN_02054dc0(0x39);
          FUN_02050e84(5);
        }
        break;
      case 0x03:
        if (DAT_02099f31 == 1) {
          FUN_02054dc0(0x39);
          FUN_02048644();
          FUN_02052b94(0x13,0x86,0xf);
        }
        else {
          iVar6 = FUN_0204d070();
          if (iVar6 == 1) {
            FUN_0219a5d4(0);
            if (DAT_021ef178 == 1) {
              FUN_0204bdd8(&DAT_021ddd60,(int)DAT_021ef16c + 1U & 0xff,
                           (int)DAT_021ef176);
              DAT_021ef178 = 0;
            }
            else {
              FUN_0204bdd8(&DAT_021ddd60,(int)DAT_021ef16c + 1U & 0xff,0);
              FUN_02054dc0(0x39);
            }
            FUN_02052b94(0x12,0x86,0x22);
            DAT_021ef177 = 5;
            FUN_02050e84();
          }
        }
        break;
      case 0x04:
        iVar6 = FUN_0204cef4();
        if (iVar6 == 1) {
          FUN_0204bb50(&DAT_021ddd78,0,0);
          DAT_021ef177 = 8;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x86,0x2e);
        }
      }
    }
    else {
      DAT_021ef177 = 0x18;
      FUN_02048320();
      DAT_021ef178 = 0;
      DAT_021ef160 = 0;
      FUN_02052234();
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
    }
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    iVar6 = FUN_020606f4();
    if ((iVar6 == 0) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      FUN_0204bb50(&DAT_021ddd48,0,0);
      FUN_02052b94(0x12,0x86,0);
      DAT_021ef177 = 0;
    }
    break;
  case 4:
    break;
  case 5:
    iVar6 = FUN_02051754((int)DAT_021ef16c,DAT_02099f30,param_3,param_4,param_4)
    ;
    if (iVar6 == 1) {
      FUN_0204ba30();
    }
    else {
      FUN_020518e4(0);
      DAT_021ef176 = FUN_0204d5bc();
      FUN_02050f84(7);
      if (DAT_021ef176 == -1) {
        iVar6 = FUN_0204b88c();
        if ((iVar6 == 1) && (iVar6 = FUN_0204d21c(), iVar6 == 1)) {
          FUN_02054dc0(0x3a);
          FUN_02052b94(0x12,0x86,0);
          FUN_02055818();
          DAT_021ef177 = 0;
          FUN_0204bb50(&DAT_021ddd48,0,3);
          DAT_021ef178 = 0;
        }
      }
      else {
        iVar6 = FUN_0204b868(DAT_021ef176);
        if (*(char *)((int)&DAT_0208f85c + iVar6 * 0x194 + 3) == 0x08) {
          FUN_02054dc0(0x39);
          FUN_02048644();
          FUN_02052b94(0x13,0x86,0x25);
        }
        else {
          uVar4 = (uint)DAT_02099f30;
          bVar7 = uVar4 != 1;
          if (!bVar7) {
            uVar4 = (uint)DAT_021ef176;
          }
          if (bVar7 || uVar4 != 0) {
            iVar6 = FUN_0204d21c();
            if ((iVar6 == 1) && (iVar6 = FUN_0204cef4(), iVar6 == 1)) {
              FUN_0204bdd8(&DAT_021ddd6c,0,1);
              DAT_021ef178 = 1;
              DAT_021ef177 = 6;
              FUN_02054dc0(0x39);
              FUN_02052b94(0x12,0x86,0x28);
              DAT_021ef160 = 0;
            }
          }
          else {
            FUN_02054dc0(0x39);
            FUN_02048644();
            FUN_02052b94(0x13,0x86,0x24);
          }
        }
      }
    }
    break;
  case 6:
    DAT_021ef164 = FUN_0204d5bc();
    uVar8 = FUN_0204b88c();
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    bVar7 = (int)uVar8 != 1;
    if (bVar7) {
      iVar6 = (int)DAT_021ef164;
    }
    if (bVar7 && iVar6 != 1) {
      if (iVar6 != -1) {
        FUN_0204e804();
        iVar6 = FUN_0204b868(DAT_021ef176);
        iVar5 = FUN_0204b868(DAT_021ef176);
        FUN_0206774c(0,0,&DAT_0208f850 + iVar6 * 0x65,
                     *(undefined2 *)(&DAT_0208f85c + iVar5 * 0x65));
        FUN_02052b94(0x13,0x86,0x27);
        DAT_021ef177 = 7;
        FUN_02054dc0(0x39);
      }
    }
    else {
      iVar6 = FUN_0204cfbc();
      if (iVar6 == 1) {
        FUN_02052220();
        FUN_02054dc0(0x3a);
        FUN_0204bb50(&DAT_021ddd48,0,3);
        DAT_021ef177 = 0;
        FUN_02052b94(0x12,0x86,0x22);
      }
    }
    break;
  case 7:
    iVar6 = FUN_0204e9d8();
    if ((iVar6 == 1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      FUN_0204b868(DAT_021ef176);
      FUN_0219a77c();
      FUN_0204b868(DAT_021ef176);
      FUN_02063ee4();
      FUN_0204b868(DAT_021ef176);
      FUN_0203b77c();
      if (DAT_02099f31 == 1) {
        DAT_021ef178 = 0;
      }
      DAT_021ef176 = 0x00;
      if (1 < DAT_02099f31) {
        FUN_02052220();
      }
      FUN_0204bb50(&DAT_021ddd48,0,3);
      FUN_02052b94(0x12,0x86,0);
      FUN_02055818();
      DAT_021ef177 = 0;
    }
    break;
  case 8:
    DAT_021ef164 = FUN_0204d5bc();
    iVar6 = FUN_0204b88c();
    if (iVar6 == 1) {
      DAT_021ef164 = 0x00;
      FUN_02054dc0(0x3a);
    }
    else if (DAT_021ef164 != -1) {
      FUN_02054dc0(0x39);
    }
    if ((DAT_021ef164 != -1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      FUN_0204bb50(&DAT_021ddd48,0,4);
      FUN_02052b94(0x12,0x86,0);
      FUN_02055818();
      DAT_021ef177 = 0;
    }
    break;
  case 9:
    break;
  case 10:
    if (DAT_021ef160 != 0) {
      FUN_02050bf0(1,0x84,0x38);
    }
    iVar6 = FUN_0204b88c();
    if ((iVar6 == 1) && (iVar6 = FUN_0204cfbc(), iVar6 == 1)) {
      DAT_021ef160 = 0;
      FUN_02054dc0(0x3a);
      FUN_02055818();
      FUN_0204bb50(&DAT_021ddd48,0,1);
      FUN_02052b94(0x12,0x86,0);
      DAT_021ef177 = 0;
    }
    else {
      DAT_021ef176 = FUN_0204d5bc();
      if (DAT_021ef176 != -1) {
        DAT_021ef174 = DAT_021ef176;
        FUN_0219a5d4(1);
        if ((DAT_021ef16c < 0) && ((&DAT_0209a29a)[DAT_021ef176] == -1)) {
          FUN_02054dc0(0x39);
          FUN_02048644();
          FUN_02052b94(0x13,0x86,0x4e);
        }
        else {
          iVar6 = FUN_0204d070();
          if (iVar6 == 1) {
            if (DAT_021ef16c == -1) {
              FUN_0204bdd8(&DAT_021ddd90,1,0);
            }
            else {
              FUN_0204bdd8(&DAT_021ddd90,(int)DAT_021ef16c + 2U & 0xff,1);
            }
            DAT_021ef177 = 0xb;
            DAT_021ef160 = 0;
            FUN_02054dc0(0x39);
            FUN_02052b94(0x12,0x86,0x17);
          }
        }
      }
    }
    break;
  case 0xb:
    iVar6 = FUN_02051754((int)DAT_021ef16c,0,param_3,param_4,param_4);
    if (iVar6 == 1) {
      FUN_0204ba30();
    }
    else {
      FUN_020518e4(1);
      iVar6 = FUN_0204b88c();
      if (iVar6 == 1) {
        FUN_02052b94(0x12,0x86,0x53);
        DAT_021ef177 = 0xe;
        FUN_02054dc0(0x3a);
        FUN_02055818();
      }
      else {
        DAT_021ef175 = FUN_0204d5bc();
        if (DAT_021ef175 != -1) {
          if (DAT_021ef175 == 0x00) {
            if ((DAT_021ef176 == -1) || ((&DAT_0209a29a)[DAT_021ef176] == -1)) {
              FUN_02054dc0(0x3a);
            }
            else {
              FUN_0204e804();
              FUN_0206774c(0,0,&DAT_0208f850 +
                               (short)(&DAT_0209a29a)[DAT_021ef176] * 0x65,
                           *(undefined2 *)
                            (&DAT_0208f85c +
                            (short)(&DAT_0209a29a)[DAT_021ef176] * 0x65));
              FUN_02052b94(0x13,0x86,0x57);
              FUN_0219a77c((&DAT_0209a29a)[DAT_021ef176] & 0xff);
              FUN_02063ee4((int)(short)(&DAT_0209a29a)[DAT_021ef176]);
              DAT_021ef164 = 0x00;
              DAT_021ef177 = 0xc;
              FUN_02054dc0(0x39);
            }
          }
          else {
            FUN_0204e804();
            DAT_021ef175 = DAT_021ef175 + -1;
            sVar1 = (&DAT_0209a29a)[DAT_021ef176];
            if (sVar1 == -1) {
              iVar6 = FUN_0204b868(DAT_021ef175);
              FUN_0204b868(DAT_021ef175);
              FUN_02063ea4();
              FUN_0206774c(0,0,&DAT_0208f850 + iVar6 * 0x65,
                           *(undefined2 *)(&DAT_0208f85c + iVar6 * 0x65));
              FUN_02052b94(0x13,0x86,0x56);
            }
            else {
              iVar6 = FUN_0204b868(DAT_021ef175);
              FUN_0219a77c((&DAT_0209a29a)[DAT_021ef176] & 0xff);
              FUN_0206774c(0,0,&DAT_0208f850 + sVar1 * 0x65,
                           *(undefined2 *)(&DAT_0208f85c + sVar1 * 0x65));
              FUN_02052b94(0x13,0x86,0x58);
              FUN_0206774c(0,0,&DAT_0208f850 + iVar6 * 0x65,
                           *(undefined2 *)(&DAT_0208f85c + iVar6 * 0x65));
              FUN_02052e50(0x13,0x86,0x56,0,2);
              uVar3 = FUN_0204b868(DAT_021ef175);
              (&DAT_0209a29a)[DAT_021ef176] = uVar3;
            }
            DAT_021ef177 = 0xc;
            FUN_02054dc0(0x39);
          }
        }
      }
    }
    break;
  case 0xc:
    iVar6 = FUN_0204e9d8();
    if (iVar6 == 1) {
      FUN_0204e954();
      DAT_021ef177 = 0xe;
      FUN_02054dc0(0x39);
    }
    break;
  case 0xd:
    break;
  case 0xe:
    iVar6 = FUN_0204d21c();
    if (iVar6 == 1) {
      DAT_021ef177 = 10;
      FUN_0204bb50(&DAT_021ddd84,3,(int)DAT_021ef174);
      FUN_02052b94(0x12,0x86,0x53);
      FUN_02055818();
    }
    break;
  case 0xf:
    iVar6 = FUN_02051754((int)DAT_021ef16c,DAT_02099f30,param_3,param_4,param_4)
    ;
    if (iVar6 == 1) {
      FUN_0204ba30();
    }
    else {
      FUN_020518e4(0);
      DAT_021ef176 = FUN_0204d5bc();
      iVar6 = FUN_0204b88c();
      if ((iVar6 == 1) && (iVar6 = FUN_0204d21c(), iVar6 == 1)) {
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x86,0);
        FUN_02055818();
        DAT_021ef177 = 0;
      }
      else if ((DAT_021ef176 != -1) && (iVar6 = FUN_0204d21c(), iVar6 == 1)) {
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x86,0);
        FUN_02055818();
        DAT_021ef177 = 0;
      }
    }
  }
  return 0;
}
