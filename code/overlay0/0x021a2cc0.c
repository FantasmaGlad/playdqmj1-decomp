#pragma pseudocode raw

undefined4 FUN_021a2cc0(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 in_r3;
  short sVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  FUN_021a3ff4();
  switch(DAT_021f265c) {
  case 0:
    DAT_021efd28 = FUN_0204d5bc();
    if (-1 < (char)DAT_021efd28) {
      if (DAT_021efd28 == 0) {
        iVar5 = FUN_0204cef4();
        if (iVar5 == 1) {
          DAT_021f265c = 1;
          FUN_0204bb50(&DAT_021de370,DAT_021f264d,0);
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x88,0x60);
          FUN_02050e84(5);
        }
      }
      else if (DAT_021efd28 == 2) {
        FUN_02054dc0(0x3a);
        FUN_02047e18(0);
        FUN_02048320();
        FUN_021cbef4();
        DAT_021f265c = 0x18;
      }
    }
    iVar5 = FUN_0204b88c();
    if (iVar5 == 1) {
      FUN_02054dc0(0x3a);
      FUN_02047e18(0);
      FUN_02048320();
      FUN_021cbef4();
      DAT_021f265c = 0x18;
    }
    break;
  case 1:
    iVar5 = FUN_02038c3c();
    if (iVar5 != 1) {
      DAT_021efd28 = FUN_0204d5bc();
      DAT_0216b7b6 = 0xffff;
      DAT_0216b7b8 = 0xffff;
      DAT_0216b7ba = 0xffff;
      if (DAT_021efd18 != 0) {
        FUN_02050bf0(1,0x84,0x60);
      }
      if (-1 < (char)DAT_021efd28) {
        if ((int)(char)DAT_021efd28 == (uint)DAT_021f264d) {
          FUN_02054dc0(0x3a);
          FUN_02047e18(0);
          FUN_02048320();
          FUN_021cbef4();
          DAT_021f265c = 0x18;
        }
        else if (DAT_021efd14 == 0x00) {
          FUN_02054dc0(0x39);
          DAT_021f265c = 0x15;
        }
        else {
          iVar5 = FUN_0204cef4();
          if (iVar5 == 1) {
            if (DAT_021f265b != 0x00) {
              FUN_021a2b88();
              DAT_021f265b = 0x00;
            }
            DAT_021efd1c = 0;
            DAT_021efd20 = (char)*(uint *)(&DAT_021efd3c +
                                          (char)DAT_021efd28 * 0x194);
            DAT_021f264c = DAT_021efd28;
            DAT_021f265a = DAT_021efd28;
            FUN_0204bb50(&DAT_021de37c,5,
                         (int)((1 - (*(uint *)(&DAT_021efd3c +
                                              (char)DAT_021efd28 * 0x194) & 0xff
                                    )) * 0x10000) >> 0x10);
            FUN_02052b94(0x12,0x88,9);
            DAT_021f265c = 2;
            FUN_02054dc0(0x39);
            DAT_021efd18 = 0;
            FUN_021a3b48();
          }
        }
      }
      iVar5 = FUN_0204b88c();
      if ((iVar5 == 1) && (iVar5 = FUN_0204cfbc(), iVar5 == 1)) {
        DAT_021f265c = 0;
        FUN_0204bb50(&DAT_021de364,0,0);
        FUN_02054dc0(0x3a);
        DAT_021efd18 = 0;
        FUN_02052b94(0x12,0x88,0x7f);
        FUN_02050e84(0);
      }
    }
    break;
  case 2:
    DAT_0216b7b4 = FUN_0204d5bc();
    iVar5 = FUN_02050b24();
    if (iVar5 == 0) {
      FUN_0204a984(&DAT_021f2634,0x2c,0x26,0x4e,in_r3);
      uVar8 = FUN_0204ba04();
      if (uVar8 != 0xffffffff) {
        if (uVar8 < 2) {
          if (DAT_021efd24 == 0) {
            iVar5 = FUN_0204ba04();
            if ((&DAT_0216b7bc)[iVar5] != -1) {
              FUN_02050bf0(1,0x84,0x38);
            }
          }
          else {
            FUN_02050bf0(1,0x84,0x38);
          }
        }
        else {
          iVar5 = FUN_0204ba04();
          if ((&DAT_0216b7b6)[iVar5 + -3] != -1) {
            FUN_02050bf0(1,0x84,0x60);
            cVar3 = FUN_0204ba04();
            FUN_021a3f9c(cVar3 + -3,0x58);
          }
        }
      }
    }
    uVar8 = 0;
    sVar7 = 100;
    do {
      iVar5 = FUN_021a4014(uVar8 & 0xff);
      if (iVar5 == 1) {
        FUN_02050d38(uVar8 + 3 & 0xff);
      }
      if (((&DAT_0216b7b6)[uVar8] == -1) || (iVar5 = FUN_02050b24(), iVar5 != 0)
         ) break;
      iVar5 = FUN_0203afe0((&DAT_0216b7b6)[uVar8]);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_0203b020((&DAT_0216b7b6)[uVar8]), iVar5 == 0)) {
        FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,8,(int)sVar7);
      }
      uVar8 = (int)((uVar8 + 1) * 0x1000000) >> 0x18;
      sVar7 = sVar7 + 0x18;
    } while ((int)uVar8 < 3);
    iVar5 = FUN_0204b88c();
    if ((iVar5 == 1) && (iVar5 = FUN_0204cfbc(), iVar5 == 1)) {
      FUN_02055818();
      FUN_021cc014(0);
      FUN_021cc014(1);
      FUN_021a3abc();
      FUN_02054dc0(0x3a);
      FUN_0204bb50(&DAT_021de370,DAT_021f264d,DAT_021f265a);
      FUN_02052b94(0x12,0x88,0x60);
      DAT_021efd18 = 0;
      DAT_021efd1c = 1;
      DAT_021f265c = 1;
      return 0;
    }
    switch(DAT_0216b7b4) {
    case 0x00:
      goto LAB_021a3274;
    case 0x01:
LAB_021a3274:
      if (DAT_021efd24 == 0) {
        FUN_021a12a8(DAT_021efd10 +
                     (uint)(byte)(&DAT_021f2660)[DAT_021f264c] * 0x20,1);
      }
      else {
        FUN_021a3a44();
      }
      if (DAT_021f264f == 0x00) {
        FUN_02054dc0(0x3a);
        return 0;
      }
      iVar5 = FUN_0204d070();
      cVar3 = DAT_021f264f;
      if (iVar5 == 1) {
        iVar5 = (int)DAT_0216b7b4;
        cVar1 = (&DAT_021f267c)[iVar5];
        (&DAT_021f2656)[iVar5] = (&DAT_0216b7bc)[iVar5];
        FUN_0204bb50(&DAT_021de388,cVar3,(int)cVar1);
        DAT_021f265c = 3;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x88,9);
        DAT_021efd29 = 0xf6;
        (&DAT_021f267d)[-(int)DAT_0216b7b4] = 0;
        return 0;
      }
      return 0;
    case 0x02:
      return 0;
    case 0x03:
      break;
    case 0x04:
      break;
    case 0x05:
      break;
    default:
      goto switchD_021a2cd4_default;
    }
    iVar5 = FUN_0204e74c(DAT_0216b7b4);
    if (iVar5 == 1) {
      FUN_02054dc0(0x3a);
    }
    else {
      DAT_0216b7b4 = DAT_0216b7b4 + -3;
      iVar5 = FUN_0204cef4();
      if (iVar5 == 1) {
        FUN_0204bb50(&DAT_021de394,0,0);
        DAT_021f265c = 0xb;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x88,0x61);
        DAT_021efd18 = 0;
      }
    }
    break;
  case 3:
    uVar8 = 0;
    sVar7 = 100;
    do {
      iVar5 = FUN_021a4014(uVar8 & 0xff);
      if (iVar5 == 1) {
        FUN_02050d38(uVar8 + 3 & 0xff);
      }
      if (((&DAT_0216b7b6)[uVar8] == -1) || (iVar5 = FUN_02050b24(), iVar5 != 0)
         ) break;
      iVar5 = FUN_0203afe0((&DAT_0216b7b6)[uVar8]);
      if ((iVar5 == 0) &&
         (iVar5 = FUN_0203b020((&DAT_0216b7b6)[uVar8]), iVar5 == 0)) {
        FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,8,(int)sVar7);
      }
      uVar8 = (int)((uVar8 + 1) * 0x1000000) >> 0x18;
      sVar7 = sVar7 + 0x18;
    } while ((int)uVar8 < 3);
    FUN_0204a984(&DAT_021f2634,0x2c,0x26,0x4e);
    if (DAT_021efd24 == 0) {
      FUN_020518e4(0);
    }
    iVar5 = FUN_02048660();
    if (iVar5 != 0) {
      if (DAT_021efd24 == 0) {
        uVar10 = FUN_02051754(DAT_021f264f + -1,(int)DAT_021f264e);
        bVar9 = (int)uVar10 == 1;
        if (bVar9) {
          uVar10 = CONCAT44(DAT_021efd24,&DAT_021efd0c);
        }
        if (bVar9 && (int)((ulonglong)uVar10 >> 0x20) == 0) {
          *(undefined1 *)((int)uVar10 + 0x1d) = 0xff;
          FUN_0204ba30();
          return 0;
        }
      }
      DAT_021efd28 = FUN_0204d5bc();
      if ((DAT_021efd28 != 0xff) && (DAT_021efd24 == 0)) {
        iVar5 = FUN_0204b868(DAT_021efd28);
        iVar5 = FUN_0218d5e8(&DAT_0208f850 + iVar5 * 0x65);
        if (iVar5 == 1) {
          return 0;
        }
      }
      if (DAT_021efd24 == 0) {
        iVar5 = FUN_0204e780(2);
        if ((int)DAT_021efd29 != (int)*(short *)(iVar5 + 0xe)) {
          iVar5 = FUN_0204e780(2);
          uVar4 = FUN_0204b868(*(ushort *)(iVar5 + 0xe) & 0xff);
          (&DAT_0216b7bc)[DAT_0216b7b4] = uVar4;
          FUN_02050a04(1);
        }
        iVar5 = FUN_0204e780(2);
        DAT_021efd29 = (char)*(undefined2 *)(iVar5 + 0xe);
        if (DAT_021efd28 != 0xff) {
          iVar5 = FUN_0204d21c();
          if (iVar5 == 1) {
            (&DAT_021f267c)[DAT_0216b7b4] = DAT_021efd28;
            DAT_021f265c = 2;
            FUN_02054dc0(0x39);
            FUN_02052b94(0x12,0x88,9);
            if (DAT_021efd24 == 0) {
              iVar5 = FUN_0204e780(1);
              *(undefined2 *)(iVar5 + 0xe) = 3;
            }
            else if (DAT_021efd20 == 0x00) {
              iVar5 = FUN_0204e780(1);
              *(undefined2 *)(iVar5 + 0xe) = 1;
            }
            else {
              iVar5 = FUN_0204e780(1);
              *(undefined2 *)(iVar5 + 0xe) = 0;
            }
            FUN_021a3b48();
          }
          uVar8 = 0;
          do {
            FUN_021a19c8(uVar8 & 0xff,uVar8 & 0xff);
            uVar8 = (int)((uVar8 + 1) * 0x1000000) >> 0x18;
          } while ((int)uVar8 < 6);
        }
      }
      else if (DAT_021efd28 != 0xff) {
        iVar5 = FUN_0204d21c();
        if (iVar5 == 1) {
          (&DAT_0216b7bc)[DAT_0216b7b4] = (&DAT_021f2656)[DAT_0216b7b4];
          DAT_021f265c = 2;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x88,9);
          FUN_021a3b48();
        }
        uVar8 = 0;
        do {
          FUN_021a19c8(uVar8 & 0xff,uVar8 & 0xff);
          uVar8 = (int)((uVar8 + 1) * 0x1000000) >> 0x18;
        } while ((int)uVar8 < 6);
      }
      iVar5 = FUN_0204b88c();
      if ((iVar5 == 1) && (iVar5 = FUN_0204d21c(), iVar5 == 1)) {
        (&DAT_0216b7bc)[DAT_0216b7b4] = (&DAT_021f2656)[DAT_0216b7b4];
        DAT_021f265c = 2;
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x88,9);
        puVar6 = &DAT_0216b7bc;
        if (DAT_0216b7bc != -1) {
          puVar6 = (undefined2 *)(int)DAT_0216b7be;
        }
        if (DAT_0216b7bc == -1 || puVar6 == (undefined2 *)0xffffffff) {
          DAT_0216b7b6 = 0xffff;
          DAT_0216b7b8 = 0xffff;
          DAT_0216b7ba = 0xffff;
          FUN_0204e730(2,1);
          FUN_0204e730(3,1);
          FUN_0204e730(4,1);
        }
        uVar8 = 0;
        do {
          FUN_021a19c8(uVar8 & 0xff,uVar8 & 0xff);
          uVar8 = (int)((uVar8 + 1) * 0x1000000) >> 0x18;
        } while ((int)uVar8 < 6);
        FUN_021a3b48();
      }
    }
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    DAT_021efd28 = FUN_0204d5bc();
    iVar5 = FUN_0204ba04();
    if (iVar5 == 0) {
      FUN_02187ea8(DAT_0216b7b4,0x3a);
      FUN_02050bf0(1,0x84,0x40);
    }
    iVar5 = FUN_0204b88c();
    bVar2 = 1;
    if (iVar5 != 1) {
      bVar2 = DAT_021efd28;
    }
    if (iVar5 != 1 && bVar2 != 1) {
      if (bVar2 == 0) {
        FUN_02054dc0(0x39);
        FUN_0204e804();
        (&DAT_0209a0f8)[(byte)(&DAT_021f2660)[DAT_021f264c]] = 0;
        FUN_021881cc(0xd);
        FUN_02052b24(0x13,0x88,0x72,0);
        DAT_021f265c = 0x13;
      }
    }
    else {
      iVar5 = FUN_0204cfbc();
      if (iVar5 == 1) {
        FUN_0204bb50(&DAT_021de37c,5,(DAT_0216b7b4 + 3) * 0x10000 >> 0x10);
        DAT_021f265c = 2;
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x88,9);
        DAT_021efd18 = 0;
      }
    }
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    break;
  case 0x11:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      FUN_0218d638(&DAT_0208f850);
      if (DAT_021f264d == 1) {
        FUN_02047e18(0);
      }
      DAT_021f265c = 0x18;
      FUN_02048320();
      FUN_021cc014(0);
      FUN_021cc014(1);
    }
    break;
  case 0x12:
    iVar5 = FUN_0204cef4();
    if (iVar5 == 1) {
      FUN_021a3abc();
      FUN_0204bb50(&DAT_021de370,DAT_021f264d,0);
      FUN_02052b94(0x12,0x88,0x60);
      DAT_021f265c = 1;
      DAT_021efd18 = 0;
      DAT_021efd1c = 1;
    }
    break;
  case 0x13:
    FUN_021861bc();
    FUN_0203ae60(*(undefined2 *)(&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
    iVar5 = FUN_021881dc();
    if (iVar5 == 0x18) {
      DAT_021f265c = 0x11;
    }
    break;
  case 0x14:
    break;
  case 0x15:
    FUN_0204e804();
    FUN_02052e50(0x13,0x88,0x88,0,0);
    DAT_021f265c = 0x16;
    break;
  case 0x16:
    iVar5 = FUN_0204e9d8();
    if (iVar5 == 1) {
      FUN_0204e954();
      DAT_021f265c = 0x17;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x17:
    iVar5 = FUN_0204eaa8();
    if (iVar5 != 0) {
      DAT_021f265c = 1;
    }
  }
switchD_021a2cd4_default:
  return 0;
}
