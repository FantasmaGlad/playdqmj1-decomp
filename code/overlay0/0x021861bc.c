#pragma pseudocode raw

undefined4 FUN_021861bc(void)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  short *psVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  
  FUN_0218802c();
  switch(DAT_021e137a) {
  case 0:
    iVar7 = FUN_02038c3c();
    if (iVar7 != 1) {
      DAT_021e1360 = FUN_0204d5bc();
      FUN_02050e84(0);
      DAT_0216b7b6 = 0xffff;
      DAT_0216b7b8 = 0xffff;
      DAT_0216b7ba = 0xffff;
      iVar7 = FUN_0203ada8(0x172);
      if ((iVar7 == 0) && (0x00 < DAT_021e1360)) {
        DAT_021e1360 = DAT_021e1360 + 0x01;
      }
      if (DAT_021e1360 == 0x00) {
        iVar7 = FUN_0204cef4();
        if (iVar7 == 1) {
          DAT_0216b7bc = 0xffff;
          DAT_0216b7be = 0xffff;
          if (DAT_021e1379 != 0x00) {
            FUN_021860bc();
            DAT_021e1379 = 0x00;
          }
          FUN_0204bb50(&DAT_021dd9d8,5,0);
          DAT_021e137a = 1;
          FUN_02054dc0(0x39);
          FUN_02052b94(0x12,0x88,9);
          FUN_02050e84(5);
          FUN_021881ec();
        }
      }
      else if (DAT_021e1360 == 0x01) {
        FUN_02054dc0(0x39);
        if (DAT_021e1378 == 0x00) {
          FUN_0218c764();
          DAT_021e1378 = 0x01;
        }
        if ((DAT_021e1378 == 0x02) ||
           (psVar4 = (short *)FUN_0218ca8c(0), *psVar4 == -1)) {
          DAT_021e1378 = 0x02;
          FUN_02048644();
          FUN_02052b24(0x13,0x88,0x5f,0);
        }
        else {
          iVar7 = FUN_0204cef4();
          if (iVar7 == 1) {
            if (DAT_021e1379 != 0x01) {
              FUN_021860bc();
              DAT_021e1379 = 0x01;
            }
            FUN_0204bb50(&DAT_021dd9f0,0,0);
            DAT_021e137a = 4;
            FUN_02052b94(0x12,0x88,0x24);
            FUN_02050e84(5);
          }
        }
      }
      else if ((DAT_021e1360 == 0x02) && (iVar7 = FUN_0204cef4(), iVar7 == 1))
      {
        FUN_0204bb50(&DAT_021dd9cc,0,0);
        DAT_021e137a = 3;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x88,0x15);
        FUN_02050e84(5);
      }
      iVar7 = FUN_0204b88c();
      cVar2 = 0x01;
      if (iVar7 != 1) {
        cVar2 = DAT_021e1360;
      }
      if (iVar7 == 1 || cVar2 == 0x03) {
        FUN_02054dc0(0x3a);
        FUN_02047e18(0);
        FUN_02048320();
        FUN_021cbef4();
        DAT_021e137a = 0x1b;
      }
    }
    break;
  case 1:
    iVar7 = FUN_02050b24();
    if (iVar7 == 0) {
      FUN_0204a984(&DAT_0216b79c,0x2c,0x26,0x4e);
      iVar7 = FUN_0204ba04();
      if (iVar7 != -1) {
        iVar7 = FUN_0204ba04();
        if (iVar7 < 2) {
          iVar7 = FUN_0204ba04();
          if ((&DAT_0216b7bc)[iVar7] != 0xffff) {
            FUN_02050bf0(1,0x84,0x38);
          }
        }
        else {
          iVar7 = FUN_0204ba04();
          if ((&DAT_0216b7b6)[iVar7 + -3] != -1) {
            FUN_02050bf0(1,0x84,0x60);
            cVar2 = FUN_0204ba04();
            FUN_02187ea8(cVar2 + -3,0x58);
          }
        }
      }
    }
    uVar9 = 0;
    sVar10 = 100;
    do {
      iVar7 = FUN_021882c8(uVar9 & 0xff);
      if (iVar7 == 1) {
        FUN_02050d38(uVar9 + 3 & 0xff);
      }
      iVar7 = FUN_02188370(uVar9 & 0xff);
      if (iVar7 != 0) {
        FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,8,(int)sVar10);
      }
      uVar9 = (int)((uVar9 + 1) * 0x1000000) >> 0x18;
      sVar10 = sVar10 + 0x18;
    } while ((int)uVar9 < 3);
    DAT_0216b7b4 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    if ((iVar7 == 1) && (iVar7 = FUN_0204cfbc(), iVar7 == 1)) {
      FUN_02055818();
      FUN_02054dc0(0x3a);
      iVar7 = FUN_0203ada8(0x172);
      if (iVar7 == 0) {
        FUN_0204bb50(&DAT_021dd9c0,3,0);
      }
      else {
        FUN_0204bb50(&DAT_021dd9c0,4,0);
      }
      FUN_02052b94(0x12,0x88,0);
      FUN_021cc014(0);
      FUN_021cc014(1);
      DAT_021e137a = 0;
      FUN_02050e84();
      return 0;
    }
    switch(DAT_0216b7b4) {
    case 0x00:
      goto LAB_02186744;
    case 0x01:
LAB_02186744:
      FUN_02187c10(DAT_0216b7b4);
      FUN_02054dc0(0x39);
      if (DAT_021e136e == -1) {
        FUN_02048644();
        FUN_02052b24(0x13,0x88,DAT_0216b7b4 + 0x8b,0);
        return 0;
      }
      iVar7 = FUN_0204d070();
      if (iVar7 == 1) {
        iVar11 = (int)DAT_0216b7b4;
        iVar7 = (int)DAT_021e136e;
        cVar2 = (&DAT_021e137c)[iVar11];
        (&DAT_021e1374)[iVar11] = (&DAT_0216b7bc)[iVar11];
        FUN_0204bb50(&DAT_021dd9e4,iVar7 + 1U & 0xff,(int)cVar2);
        DAT_021e137a = 2;
        FUN_02052b94(0x12,0x88,9);
        DAT_021e1361 = -10;
        (&DAT_021e137d)[-(int)DAT_0216b7b4] = 0;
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
      goto switchD_021861d4_default;
    }
    iVar7 = FUN_0204e74c(DAT_0216b7b4);
    if (iVar7 == 1) {
      FUN_02054dc0(0x3a);
    }
    else {
      DAT_0216b7b4 = DAT_0216b7b4 + -3;
      iVar7 = FUN_0204cef4();
      if (iVar7 == 1) {
        FUN_0204bb50(&DAT_021dda2c,0,0);
        DAT_021e137a = 0xc;
        FUN_02054dc0(0x39);
        FUN_02052b94(0x12,0x88,0x2d);
      }
    }
    break;
  case 2:
    FUN_0204a984(&DAT_0216b79c,0x2c,0x26,0x4e);
    iVar7 = FUN_02048660();
    if (iVar7 != 0) {
      iVar7 = FUN_02051754((int)DAT_021e136e,(int)DAT_021e136c);
      if (iVar7 == 1) {
        DAT_021e1361 = -1;
        FUN_0204ba30();
      }
      else {
        FUN_020518e4(0);
        uVar9 = 0;
        sVar10 = 100;
        do {
          iVar7 = FUN_021882c8(uVar9 & 0xff);
          if (iVar7 == 1) {
            FUN_02050d38(uVar9 + 3 & 0xff);
          }
          iVar7 = FUN_02188370(uVar9 & 0xff);
          if (iVar7 != 0) {
            FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,8,(int)sVar10);
          }
          uVar9 = (int)((uVar9 + 1) * 0x1000000) >> 0x18;
          sVar10 = sVar10 + 0x18;
        } while ((int)uVar9 < 3);
        DAT_021e1360 = FUN_0204d5bc();
        iVar7 = FUN_0204e780(2);
        if ((int)DAT_021e1361 != (int)*(short *)(iVar7 + 0xe)) {
          iVar7 = FUN_0204e780(2);
          uVar3 = FUN_0204b868(*(ushort *)(iVar7 + 0xe) & 0xff);
          (&DAT_0216b7bc)[DAT_0216b7b4] = uVar3;
          FUN_02050a04(1);
        }
        iVar7 = FUN_0204e780(2);
        DAT_021e1361 = (char)*(undefined2 *)(iVar7 + 0xe);
        iVar7 = FUN_0204b88c();
        if (iVar7 == 1) {
          iVar7 = FUN_0204d21c();
          if (iVar7 == 1) {
            (&DAT_0216b7bc)[DAT_0216b7b4] = (&DAT_021e1374)[DAT_0216b7b4];
            DAT_021e137a = 1;
            FUN_02054dc0(0x3a);
            FUN_0204bdd8(&DAT_021dd9d8,6,(int)DAT_0216b7b4);
            FUN_02052b94(0x12,0x88,9);
            puVar8 = &DAT_0216b7bc;
            if (DAT_0216b7bc != 0xffff) {
              puVar8 = (ushort *)(int)(short)DAT_0216b7be;
            }
            if (DAT_0216b7bc == 0xffff || puVar8 == (ushort *)0xffffffff) {
              DAT_0216b7b6 = 0xffff;
              DAT_0216b7b8 = 0xffff;
              DAT_0216b7ba = 0xffff;
              FUN_0204e730(2,1);
              FUN_0204e730(3,1);
              FUN_0204e730(4,1);
            }
            FUN_021881ec();
          }
        }
        else if (DAT_021e1360 != -1) {
          iVar7 = FUN_0204b868(DAT_021e1360);
          iVar7 = FUN_0218d5e8(&DAT_0208f850 + iVar7 * 0x65);
          if ((iVar7 != 1) && (iVar7 = FUN_0204d21c(), iVar7 == 1)) {
            (&DAT_021e137c)[DAT_0216b7b4] = DAT_021e1360;
            DAT_021e137a = 1;
            FUN_02054dc0(0x39);
            FUN_0204bdd8(&DAT_021dd9d8,6,(int)DAT_0216b7b4);
            FUN_02052b94(0x12,0x88,9);
            if (DAT_0216b7b4 == 0x00) {
              iVar7 = FUN_0204e780(1);
              *(short *)(iVar7 + 0xe) = *(short *)(iVar7 + 0xe) + 1;
            }
            else if (DAT_0216b7bc == 0xffff) {
              iVar7 = FUN_0204e780(1);
              *(undefined2 *)(iVar7 + 0xe) = 0;
            }
            else {
              iVar7 = FUN_0204e780(1);
              *(undefined2 *)(iVar7 + 0xe) = 3;
            }
            FUN_021881ec();
          }
        }
      }
    }
    break;
  case 3:
    DAT_021e1360 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    if (iVar7 == 1) {
      DAT_021e1360 = 0x00;
      FUN_02054dc0(0x3a);
    }
    else if (DAT_021e1360 != -1) {
      FUN_02054dc0(0x39);
    }
    if ((DAT_021e1360 != -1) && (iVar7 = FUN_0204cfbc(), iVar7 == 1)) {
      iVar7 = FUN_0203ada8(0x172);
      if (iVar7 == 0) {
        FUN_0204bb50(&DAT_021dd9c0,3,1);
      }
      else {
        FUN_0204bb50(&DAT_021dd9c0,4,2);
      }
      FUN_02052b94(0x12,0x88,0);
      DAT_021e137a = 0;
      FUN_02050e84();
    }
    break;
  case 4:
    uVar9 = 0;
    sVar10 = 0x1c;
    do {
      uVar12 = uVar9 & 0xff;
      puVar5 = (undefined2 *)FUN_0218ca8c(uVar12);
      (&DAT_0216b7b6)[uVar9] = *puVar5;
      iVar7 = FUN_0218ca8c(uVar12);
      DAT_0216b7bc = (ushort)*(byte *)(iVar7 + 2);
      iVar7 = FUN_0218ca8c(uVar12);
      DAT_0216b7be = (ushort)*(byte *)(iVar7 + 3);
      iVar7 = FUN_021882c8(uVar12);
      if (iVar7 == 1) {
        FUN_02050d38(uVar12);
      }
      iVar7 = FUN_02188370(uVar12);
      if (iVar7 != 0) {
        FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,8,(int)sVar10);
      }
      uVar9 = (int)((uVar9 + 1) * 0x1000000) >> 0x18;
      sVar10 = sVar10 + 0x18;
    } while ((int)uVar9 < 3);
    iVar7 = FUN_0204ba04();
    if (((iVar7 != -1) && (iVar7 = FUN_02050b24(), iVar7 == 0)) &&
       (iVar7 = FUN_0204ba04(), (&DAT_0216b7b6)[iVar7] != -1)) {
      FUN_02050bf0(1,0x84,0x40);
      uVar1 = FUN_0204ba04();
      FUN_02187ea8(uVar1,0x38);
    }
    DAT_0216b7b4 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    if ((iVar7 == 1) && (iVar7 = FUN_0204cfbc(), iVar7 == 1)) {
      FUN_02055818();
      FUN_02054dc0(0x3a);
      iVar7 = FUN_0203ada8(0x172);
      if (iVar7 == 0) {
        FUN_0204bb50(&DAT_021dd9c0,3,1);
      }
      else {
        FUN_0204bb50(&DAT_021dd9c0,4,1);
      }
      FUN_02052b94(0x12,0x88,0);
      DAT_021e137a = 0;
      FUN_02050e84();
      FUN_021cc014(0);
      FUN_021cc014(1);
    }
    else if (DAT_0216b7b4 != -1) {
      if ((&DAT_0216b7b6)[DAT_0216b7b4] == -1) {
        FUN_02054dc0(0x39);
        FUN_02048644();
        FUN_02052b24(0x13,0x88,0x5f,0);
      }
      else {
        iVar7 = FUN_0204cef4();
        if (iVar7 == 1) {
          FUN_02054dc0(0x39);
          iVar7 = FUN_0218ca8c(DAT_0216b7b4);
          DAT_0216b7bc = (ushort)*(byte *)(iVar7 + 2);
          iVar7 = FUN_0218ca8c(DAT_0216b7b4);
          DAT_0216b7be = (ushort)*(byte *)(iVar7 + 3);
          FUN_0204bb50(&DAT_021dd9fc,0,0);
          DAT_021e137a = 5;
          FUN_02052b94(0x12,0x88,0x4d);
        }
      }
    }
    break;
  case 5:
    iVar7 = FUN_0204ba04();
    if ((iVar7 == 0) || (iVar7 = FUN_0204ba04(), iVar7 == 1)) {
      FUN_02050bf0(1,0x84,0x40);
      FUN_02187ea8(DAT_0216b7b4,0x3a);
    }
    DAT_021e1360 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    cVar2 = 0x01;
    if (iVar7 != 1) {
      cVar2 = DAT_021e1360;
    }
    if ((iVar7 == 1 || cVar2 == 0x02) && (iVar7 = FUN_0204cfbc(), iVar7 == 1))
    {
      if (DAT_021e1360 == 0x02) {
        FUN_02054dc0(0x39);
      }
      else {
        FUN_02054dc0(0x3a);
      }
      FUN_0204bb50(&DAT_021dd9f0,0,(int)DAT_0216b7b4);
      DAT_021e137a = 4;
      FUN_02052b94(0x12,0x88,0x24);
    }
    if ((DAT_021e1360 == 0x00) && (iVar7 = FUN_0204d070(), iVar7 == 1)) {
      FUN_0204bb50(&DAT_021dda08,0,0);
      FUN_02054dc0(0x39);
      DAT_021e137a = 6;
      FUN_02052b24(0x12,0x88,0x6f,0);
    }
    else if (DAT_021e1360 == 0x01) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      DAT_021e137a = 0xd;
      FUN_02052b24(0x13,0x88,0x72,0);
    }
    break;
  case 6:
    DAT_021e1360 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    if (((iVar7 == 1) || (DAT_021e1360 != -1)) &&
       (iVar7 = FUN_0204d21c(), iVar7 == 1)) {
      if (DAT_021e1360 == -1) {
        FUN_02054dc0(0x3a);
      }
      else {
        FUN_02054dc0(0x39);
      }
      DAT_021e137a = 5;
      FUN_021881ec();
      FUN_02057e00(2,2);
      FUN_02052b94(0x12,0x88,0x4d);
    }
    break;
  case 7:
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x300;
    FUN_02187ef0(0);
    iVar7 = FUN_0204b88c();
    if (iVar7 == 1) {
      FUN_02054dc0(0x3a);
    }
    else {
      DAT_021e1362 = FUN_0204d5bc();
      if (DAT_021e1362 != -1) {
        if (DAT_021e1362 == 0x03) {
          FUN_02054dc0(0x39);
          uVar9 = FUN_0218d1c8();
          if (uVar9 < 3) {
            if (DAT_021e1381 == -1) {
              FUN_02048644();
              FUN_02052b24(0x13,0x88,0x1d,0);
              return 0;
            }
          }
          else if (DAT_021e1382 == -1) {
            FUN_02048644();
            FUN_02052b24(0x13,0x88,0x1f,0);
            return 0;
          }
          FUN_0218d3d8(&DAT_021e1380);
          if (DAT_02099f30 == 0) {
            DAT_021e137a = 0x17;
          }
          else {
            iVar7 = FUN_0204cef4();
            if (iVar7 == 1) {
              DAT_021e137a = 0x14;
              FUN_0204bb50(&DAT_021dda38,0,0);
              FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,
                           DAT_0208f860 & 0xff);
              FUN_02052b94(0x12,0x88,0x34);
              FUN_02054eec();
              FUN_02054ea4(&DAT_0208f850);
            }
          }
        }
        else {
          iVar7 = FUN_0218825c();
          if (iVar7 == 0) {
            FUN_02054dc0(0x39);
            FUN_02048644();
            FUN_02052b24(0x13,0x88,0x1c,0);
          }
          else {
            if ((DAT_021e1362 == 0x02) && (DAT_021e1381 == -1)) {
              DAT_021e1362 = 0x01;
            }
            if ((DAT_021e1362 == 0x01) && (DAT_021e1380 == -1)) {
              DAT_021e1362 = 0x00;
            }
            iVar7 = FUN_0204d070();
            if (iVar7 == 1) {
              FUN_02188118();
              FUN_0204bdd8(&DAT_021dda20,DAT_021e1364,0);
              DAT_021e137a = 8;
              FUN_02052b94(0x12,0x88,0x11);
              FUN_02054dc0(0x39);
            }
          }
        }
      }
    }
    break;
  case 8:
    _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x300;
    FUN_02187ef0(0);
    FUN_02187ef0(1);
    iVar7 = FUN_0204b88c();
    if ((iVar7 == 1) && (iVar7 = FUN_0204d21c(), iVar7 == 1)) {
      DAT_021e137a = 7;
      FUN_02054dc0(0x3a);
      FUN_0204bb50(&DAT_021dda14,4,(int)DAT_021e1362);
      FUN_02052b94(0x12,0x88,0x11);
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
    }
    else {
      DAT_021e1363 = FUN_0204d5bc();
      if ((DAT_021e1363 != -1) && (iVar7 = FUN_0204d21c(), iVar7 == 1)) {
        cVar2 = FUN_0204b868(DAT_021e1363);
        (&DAT_021e1380)[DAT_021e1362] = cVar2;
        DAT_021e137a = 7;
        FUN_02054dc0(0x39);
        FUN_0204ba14(DAT_021e1362);
        FUN_0204bb50(&DAT_021dda14,4,(int)DAT_021e1362);
        FUN_02052b94(0x12,0x88,0x11);
        _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
        FUN_02188118();
      }
    }
    break;
  case 9:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e954();
      FUN_02052b94(0x12,0x88,0x11);
      DAT_021e137a = 7;
    }
    break;
  case 10:
    iVar7 = FUN_02050b24();
    if (iVar7 == 0) {
      FUN_0204e804();
      FUN_02052b24(0x13,0x88,0x56,0);
      DAT_021e137a = 9;
    }
    break;
  case 0xb:
    break;
  case 0xc:
    iVar7 = FUN_0204ba04();
    if (iVar7 == 0) {
      FUN_02050bf0(1,0x84,0x40);
      FUN_02187ea8(DAT_0216b7b4,0x3a);
    }
    DAT_021e1360 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    cVar2 = 0x01;
    if (iVar7 != 1) {
      cVar2 = DAT_021e1360;
    }
    if (iVar7 != 1 && cVar2 != 0x01) {
      if (cVar2 == 0x00) {
        FUN_02054dc0(0x39);
        FUN_0204e804();
        DAT_021e137a = 0xd;
        FUN_02052b24(0x13,0x88,0x72,0);
        FUN_02057e00(2,2);
      }
    }
    else {
      iVar7 = FUN_0204cfbc();
      if (iVar7 == 1) {
        FUN_0204bb50(&DAT_021dd9d8,5,(DAT_0216b7b4 + 3) * 0x10000 >> 0x10);
        DAT_021e137a = 1;
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x88,9);
      }
    }
    break;
  case 0xd:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      FUN_02038a48(1,3,0x30);
      FUN_02038a9c(1,2,0x30);
      DAT_021e137a = 0xe;
      FUN_020425cc(0x1c);
    }
    break;
  case 0xe:
    iVar7 = FUN_02038c3c();
    if (iVar7 != 1) {
      iVar7 = FUN_02047e34();
      if (iVar7 == 0x17) {
        FUN_021a3bd8();
      }
      else {
        FUN_0218d07c(DAT_0216b7bc & 0xff,DAT_0216b7be & 0xff,
                     (int)(short)(&DAT_0216b7b6)[DAT_0216b7b4]);
        FUN_0218caa0((int)(short)DAT_0216b7bc,(int)(short)DAT_0216b7be,
                     (int)(short)(&DAT_0216b7b6)[DAT_0216b7b4]);
      }
      iVar7 = FUN_0203e5e8();
      if (iVar7 != 8) {
        FUN_021cbe64(0,0);
        FUN_021cbe64(1,0);
        FUN_021cbf48(0,0);
        FUN_021cbf48(1,0);
      }
      _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
      DAT_021e137a = 0x10;
      _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x800;
      DAT_021e1360 = 0x00;
    }
    break;
  case 0xf:
    iVar7 = FUN_02038c3c();
    if (iVar7 != 1) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      FUN_02052b24(0x13,0x88,0x33,0);
      DAT_021e137a = 0x11;
    }
    break;
  case 0x10:
    if (DAT_021e1360 < 0x09) {
      if ((0x07 < DAT_021e1360) || (DAT_021e1360 == 0x00)) {
LAB_02187274:
        FUN_02038cc0(3);
        FUN_02038a48(0,3,8);
      }
    }
    else if (DAT_021e1360 < 0x11) {
      if (DAT_021e1360 == 0x10) goto LAB_02187274;
    }
    else if (DAT_021e1360 == 0x18) {
      FUN_021cbe64(0,1);
      FUN_02038a48(0,3,0x78);
      FUN_02038a9c(0,2,0x78);
      DAT_021e137a = 0xf;
      FUN_020557b0((undefined2)DAT_0208f85c);
      FUN_020425cc(0x27);
    }
    DAT_021e1360 = DAT_021e1360 + 0x01;
    break;
  case 0x11:
    _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1800;
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_0204e89c();
      DAT_021e137a = 0x12;
      FUN_02067598((undefined2)DAT_0208f85c);
      FUN_02052e50(0x13,0x88,DAT_0208f860 + 0x91 & 0xffff,0,0);
      FUN_0206774c(0,0,&DAT_0208f850,(undefined2)DAT_0208f85c);
      FUN_02052e50(0x13,0x88,0x71,0,2);
    }
    break;
  case 0x12:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_0204e954();
      FUN_02050680();
      FUN_02050720(0xf,8);
      uVar6 = FUN_0204b118(2);
      FUN_02052700(0x14,uVar6,0xf,1,8,0,8,1,2);
      FUN_02053f2c(0x12);
      uVar6 = FUN_0204b118(2);
      FUN_02052700(0x12,uVar6,1,1,8,0,0xf,1,2);
      DAT_0208f8f0 = 0;
      DAT_0208f8f1 = 0;
      DAT_0208f8f2 = 0;
      DAT_0208f943 = 0;
      FUN_0203da88();
      FUN_0203d85c(&DAT_0208f850);
      DAT_0209a03d = DAT_0209a03d + 0x01;
      DAT_0209a064 = DAT_0209a064 + 1;
      if (0x1869e < DAT_0209a064) {
        DAT_0209a064 = 99999;
      }
      FUN_02054dc0(0x39);
      DAT_021e137a = 0x13;
    }
    break;
  case 0x13:
    FUN_021883e8();
    break;
  case 0x14:
    DAT_021e1360 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    if (iVar7 == 1) {
      iVar7 = FUN_0204cfbc();
      if (iVar7 == 1) {
        FUN_02054dc0(0x3a);
        FUN_02054eec();
        FUN_020557b0((undefined2)DAT_0208f85c);
        FUN_02188050();
      }
    }
    else if (DAT_021e1360 == 0x00) {
      if (DAT_02099f30 < 3) {
        DAT_021e137a = 0x17;
      }
      else {
        FUN_02054dc0(0x39);
        DAT_021e137a = 0x15;
        FUN_0204e804();
        FUN_02052e50(0x13,0x88,0x8a,0,0);
      }
    }
    else if (DAT_021e1360 == 0x01) {
      FUN_02054dc0(0x39);
      FUN_0204e804();
      DAT_021e137a = 0x18;
      FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,DAT_0208f860 & 0xff);
      FUN_02052e50(0x13,0x88,0x38,0,0);
    }
    break;
  case 0x15:
    iVar7 = FUN_0204e9d8();
    if ((iVar7 == 1) && (iVar7 = FUN_0204cef4(), iVar7 == 1)) {
      FUN_0204e954();
      FUN_02054dc0(0x39);
      DAT_021e137a = 0x16;
      FUN_0204bb50(&DAT_021dda44,0,0);
      FUN_02052b94(0x12,0x88,0x3b);
    }
    break;
  case 0x16:
    FUN_02051be8(3);
    DAT_021e1360 = FUN_0204d5bc();
    iVar7 = FUN_0204b88c();
    if (iVar7 == 1) {
      iVar7 = FUN_0204cfbc();
      if (iVar7 == 1) {
        FUN_02054dc0(0x3a);
        DAT_021e137a = 0x14;
        FUN_0204bb50(&DAT_021dda38,0,0);
        FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,DAT_0208f860 & 0xff)
        ;
        FUN_02052b94(0x12,0x88,0x34);
        FUN_02054f10(&DAT_0208f850);
      }
    }
    else if (DAT_021e1360 != -1) {
      FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,DAT_0208f860 & 0xff);
      if (DAT_021e1360 < 3) {
        FUN_02062e18((&DAT_02099f32)[DAT_021e1360]);
        uVar9 = (uint)(byte)(&DAT_02099f32)[DAT_021e1360];
        FUN_02067714(&DAT_0208f850 + uVar9 * 0x65,
                     *(undefined2 *)(&DAT_0208f85c + uVar9 * 0x65),
                     (&DAT_0208f860)[uVar9 * 0x65] & 0xff);
        (&DAT_02099f32)[DAT_021e1360] = 0;
      }
      FUN_02054dc0(0x39);
      FUN_0204e804();
      DAT_021e137a = 0x18;
      FUN_02052e50(0x13,0x88,0x38,0,0);
    }
    break;
  case 0x17:
    FUN_02054dc0(0x39);
    FUN_0204e804();
    DAT_021e137a = 0x18;
    FUN_02067714(&DAT_0208f850,(undefined2)DAT_0208f85c,DAT_0208f860 & 0xff);
    FUN_02052e50(0x13,0x88,0x39,0,0);
    (&DAT_02099f32)[DAT_02099f30] = 0;
    (&DAT_0209a2e8)[DAT_02099f30] = 0;
    DAT_02099f30 = DAT_02099f30 + 1;
    break;
  case 0x18:
    iVar7 = FUN_0204e9d8();
    if (iVar7 == 1) {
      FUN_02054dc0(0x39);
      FUN_02048320();
      DAT_021e137a = 0x1b;
      FUN_0218d638(&DAT_0208f850);
      FUN_021cc014(0);
      FUN_021cc014(1);
    }
  }
switchD_021861d4_default:
  return 0;
}
