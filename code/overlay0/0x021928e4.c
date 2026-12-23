#pragma pseudocode raw

undefined4 FUN_021928e4(void)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  
  iVar9 = DAT_021e31bc;
  switch(DAT_021e31c9) {
  case 0:
    FUN_02050e84(3);
    iVar9 = FUN_02038c3c();
    if (iVar9 != 1) {
      DAT_021e3199 = FUN_0204d5bc();
      iVar9 = FUN_0204b88c();
      cVar3 = 0x01;
      if (iVar9 != 1) {
        cVar3 = DAT_021e3199;
      }
      if (iVar9 != 1 && cVar3 != 0x02) {
        if (cVar3 == 0x00) {
          iVar9 = FUN_0204cef4();
          if (iVar9 == 1) {
            FUN_02194088();
            FUN_0204bb50(&DAT_021ddbec,DAT_021e31aa,0);
            FUN_02052b94(0x12,0x81,8);
            DAT_021e31c9 = 1;
            FUN_02193d8c();
            FUN_02054dc0(0x39);
            DAT_021e3198 = 0;
            FUN_021941bc();
          }
        }
        else if ((cVar3 == 0x01) && (iVar9 = FUN_0204cef4(), iVar9 == 1)) {
          FUN_02193de0(0);
          FUN_02054dc0(0x39);
          DAT_021e3198 = 0;
        }
      }
      else {
        FUN_02054dc0(0x3a);
        FUN_02047e18(0);
        FUN_02048320();
        DAT_021e31c9 = 0x10;
      }
    }
    break;
  case 1:
    FUN_02050e84(6);
    iVar9 = FUN_0204b88c();
    if (iVar9 == 1) {
      iVar9 = FUN_0204cfbc();
      if (iVar9 == 1) {
        FUN_0204bb50(&DAT_021ddbe0,0,0);
        FUN_02052b94(0x12,0x81,DAT_021e31b4);
        DAT_021e31c9 = 0;
        FUN_02050f84(0xffffffff);
        FUN_02054dc0(0x3a);
        FUN_021941bc();
      }
    }
    else {
      iVar9 = FUN_02194204(0);
      if ((iVar9 != 1) && (DAT_021e31c1 = FUN_0204d5bc(), -1 < DAT_021e31c1)) {
        FUN_0204b868(DAT_021e31c1);
        uVar12 = FUN_02039668();
        if (DAT_02099e10 < uVar12) {
          FUN_02054dc0(0x3a);
        }
        else {
          FUN_0204b868(DAT_021e31c1);
          pbVar5 = (byte *)FUN_020394c4();
          if (*pbVar5 < 2) {
            DAT_021e31c9 = 2;
            FUN_02052b94(0x12,0x81,9);
            FUN_0204b868(DAT_021e31c1);
            uVar6 = FUN_02039668();
            uVar6 = FUN_020275f4(DAT_02099e10,uVar6);
            FUN_0204ecec(1,uVar6);
            FUN_021941bc();
          }
          else {
            iVar9 = FUN_0204cef4();
            if (iVar9 == 1) {
              FUN_0204bb50(&DAT_021ddbf8,0,0);
              DAT_021e31c9 = 3;
              FUN_02052b94(0x12,0x81,0xc);
              DAT_021e31c0 = 1;
              FUN_02054dc0(0x39);
              FUN_021941bc();
            }
          }
        }
      }
    }
    break;
  case 2:
    DAT_021e31c0 = FUN_0204ede4();
    if (((char)DAT_021e31c0 < 0x01) || (iVar9 = FUN_0204cef4(), iVar9 != 1)) {
      if (DAT_021e31c0 == 0xff) {
        DAT_021e31c9 = 1;
        FUN_02052b94(0x12,0x81,8);
        FUN_021941bc();
        FUN_02054dc0(0x3a);
      }
    }
    else {
      FUN_0204bb50(&DAT_021ddbf8,0,0);
      DAT_021e31c9 = 3;
      FUN_02052b94(0x12,0x81,0xc);
      FUN_021941bc();
      FUN_02054dc0(0x39);
    }
    break;
  case 3:
    DAT_021e3199 = FUN_0204d5bc();
    if (DAT_021e3199 != 0x00) {
      iVar9 = FUN_0204b88c();
      cVar3 = 0x01;
      if (iVar9 != 1) {
        cVar3 = DAT_021e3199;
      }
      if (iVar9 == 1 || cVar3 == 0x01) {
        FUN_02054dc0(0x3a);
        DAT_021e31c9 = 5;
      }
      break;
    }
    FUN_0204b868(DAT_021e31c1);
    pbVar5 = (byte *)FUN_020394c4();
    if ((1 < *pbVar5) && (iVar9 = FUN_0204cef4(), iVar9 == 1)) {
      puVar11 = &DAT_02099e04;
      iVar9 = 0;
      uVar12 = 0;
      if (DAT_02099f30 != 0) {
        do {
          uVar6 = FUN_0204b868(DAT_021e31c1);
          uVar6 = FUN_02193f54(&DAT_0208f850 + (uint)(byte)puVar11[0x12e] * 0x65
                               ,uVar6);
          (&DAT_021e319c)[iVar9] = uVar6;
          uVar12 = (uint)DAT_02099f30;
          iVar9 = iVar9 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 < (int)uVar12);
      }
      FUN_0204bb50(&DAT_021ddc04,uVar12 + 1 & 0xff,0);
      FUN_02052b94(0x12,0x81,8);
      DAT_021e31c9 = 4;
      FUN_02052b94(0x12,0x81,0x18);
      FUN_021941bc();
      FUN_02054dc0(0x39);
      break;
    }
    FUN_0204e804();
    FUN_0204b868(DAT_021e31c1);
    iVar9 = FUN_02039668();
    DAT_021e31bc = (char)DAT_021e31c0 * iVar9;
    DAT_021e31c9 = 6;
    FUN_02054dc0(0x39);
    cVar3 = FUN_021cce00();
    cVar3 = 0x10 - cVar3;
    if (cVar3 == 0x00) {
LAB_02192dcc:
      FUN_02193e50(0);
    }
    else {
      FUN_0204b868(DAT_021e31c1);
      iVar9 = FUN_020394c4();
      if ((*(byte *)(iVar9 + 9) & 3) >> 1 == 0) goto LAB_02192dcc;
      FUN_02193e50(1);
    }
    FUN_0204b868(DAT_021e31c1);
    iVar9 = FUN_020394c4();
    if ((*(byte *)(iVar9 + 9) & 3) >> 1 != 0) {
      iVar9 = 0;
      uVar12 = (uint)DAT_021e31c0;
      if (uVar12 != 0) {
        do {
          if (cVar3 != 0x00) {
            puVar11 = (undefined1 *)FUN_021cce30();
            cVar3 = cVar3 + -1;
            DAT_021e31c0 = DAT_021e31c0 - 1;
            uVar4 = FUN_0204b868(DAT_021e31c1);
            *puVar11 = uVar4;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uVar12);
      }
    }
    iVar9 = FUN_0204b868(DAT_021e31c1);
    (&DAT_02099e28)[iVar9] = (&DAT_02099e28)[iVar9] + DAT_021e31c0;
    iVar9 = FUN_0204b868(DAT_021e31c1);
    if (99 < (byte)(&DAT_02099e28)[iVar9]) {
      iVar9 = FUN_0204b868(DAT_021e31c1);
      (&DAT_02099e28)[iVar9] = 99;
    }
    break;
  case 4:
    DAT_021e3199 = FUN_0204d5bc();
    iVar9 = FUN_0204b88c();
    if ((iVar9 == 1) && (iVar9 = FUN_0204cfbc(), iVar9 == 1)) {
      FUN_0204bb50(&DAT_021ddbf8,0,0);
      DAT_021e31c9 = 3;
      FUN_02052b94(0x12,0x81,0xc);
      FUN_021941bc();
      FUN_02054dc0(0x3a);
    }
    else if (DAT_021e3199 == 0x00) {
      FUN_0204b868(DAT_021e31c1);
      DAT_021e31bc = FUN_02039668();
      iVar9 = FUN_0204b868(DAT_021e31c1);
      (&DAT_02099e28)[iVar9] = (&DAT_02099e28)[iVar9] + DAT_021e31c0;
      iVar9 = FUN_0204b868(DAT_021e31c1);
      if (99 < (byte)(&DAT_02099e28)[iVar9]) {
        iVar9 = FUN_0204b868(DAT_021e31c1);
        (&DAT_02099e28)[iVar9] = 99;
      }
      FUN_0204e804();
      FUN_02193e50(0);
      DAT_021e31c9 = 6;
      FUN_02054dc0(0x39);
    }
    else if (DAT_021e3199 != -1) {
      DAT_021e3199 = DAT_021e3199 + -1;
      if ((&DAT_021e319c)[DAT_021e3199] == 0) {
        FUN_02054dc0(0x3a);
      }
      else {
        FUN_0204b868(DAT_021e31c1);
        DAT_021e31bc = FUN_02039668();
        iVar9 = (int)DAT_021e3199;
        uVar12 = (uint)(byte)(&DAT_0208f8ef)
                             [(uint)(byte)(&DAT_02099f32)[iVar9] * 0x194];
        if ((uVar12 != 0) &&
           (cVar3 = (&DAT_02099e28)[uVar12],
           (&DAT_02099e28)[uVar12] = cVar3 + 0x01, 99 < (byte)(cVar3 + 1U))) {
          (&DAT_02099e28)[uVar12] = 99;
        }
        bVar1 = (&DAT_02099f32)[iVar9];
        uVar4 = FUN_0204b868(DAT_021e31c1);
        (&DAT_0208f8ef)[(uint)bVar1 * 0x194] = uVar4;
        FUN_0203da88(&DAT_0208f850 + (uint)bVar1 * 0x65);
        FUN_0204e804();
        FUN_02193ea8(DAT_021e3199);
        DAT_021e31c9 = 6;
        FUN_02054dc0(0x44);
      }
    }
    break;
  case 5:
    iVar9 = FUN_0204cfbc();
    if (iVar9 == 1) {
      FUN_02194088();
      FUN_0204bb50(&DAT_021ddbec,DAT_021e31aa,(int)DAT_021e31c1);
      FUN_02052b94(0x12,0x81,8);
      DAT_021e31c9 = 1;
      FUN_02193d8c();
      FUN_021941bc();
    }
    break;
  case 6:
    if (DAT_021e31bc < 1) {
      iVar9 = FUN_0204e9d8();
      if (iVar9 == 1) {
        FUN_0204e954();
        FUN_02054dc0(0x39);
        DAT_021e31c9 = 5;
        DAT_021e31c1 = 0x00;
      }
    }
    else {
      if (DAT_021e31bc < 3) {
        DAT_021e31bc = 0;
      }
      else {
        iVar9 = DAT_021e31bc / 2;
        DAT_021e31bc = DAT_021e31bc - iVar9;
      }
      DAT_02099e10 = DAT_02099e10 - iVar9;
      FUN_021941bc();
    }
    break;
  case 7:
    iVar9 = FUN_0204b88c();
    cVar3 = 0x01;
    if (iVar9 != 1) {
      cVar3 = DAT_021e319a;
    }
    if ((iVar9 == 1 || cVar3 == 0x02) && (iVar9 = FUN_0204cfbc(), iVar9 == 1))
    {
      FUN_0204bb50(&DAT_021ddbe0,0,1);
      FUN_02052b94(0x12,0x81,DAT_021e31b4);
      DAT_021e31c9 = 0;
      FUN_02054dc0(0x3a);
      FUN_021941bc();
    }
    DAT_021e319a = FUN_0204d5bc();
    if (DAT_021e31a9 == 0x00) {
      FUN_0204e730(0,1);
    }
    else {
      FUN_0204e730(0,0);
    }
    if (DAT_021e31a8 == 0x00) {
      FUN_0204e730(1,1);
    }
    else {
      FUN_0204e730(1,0);
    }
    if (DAT_021e319a == 0x00) {
      if (DAT_021e31a9 == 0x00) {
        DAT_021e31c9 = 0x14;
        FUN_02054dc0(0x39);
        break;
      }
      iVar9 = FUN_0204cef4();
      if (iVar9 == 1) {
        DAT_021ddbdc = 1;
        FUN_0204bb50(&DAT_021ddc1c,DAT_021e31a9,0);
        FUN_02052b94(0x12,0x81,0x21);
        DAT_021e31c9 = 8;
        FUN_02054dc0(0x39);
        FUN_02193b64();
        FUN_021941bc();
        break;
      }
    }
    if (DAT_021e319a == 0x01) {
      if (DAT_021e31a8 == 0x00) {
        DAT_021e31c9 = 0x13;
        FUN_02054dc0(0x39);
      }
      else {
        iVar9 = FUN_0204cef4();
        if (iVar9 == 1) {
          FUN_02193cc4(1);
          DAT_021ddbdc = 0;
          FUN_0204bb50(&DAT_021ddc34,DAT_021e31a8);
          FUN_02052b94(0x12,0x81,0x21);
          FUN_02054dc0(0x39);
          DAT_021e31c9 = 0xf;
          FUN_021941bc();
        }
      }
    }
    break;
  case 8:
    iVar9 = FUN_02194204(0);
    if (iVar9 != 1) {
      DAT_021e31c1 = FUN_0204d5bc();
      if (DAT_021e31c1 < 0x00) {
        iVar9 = FUN_0204b88c();
        if ((iVar9 == 1) && (iVar9 = FUN_0204cfbc(), iVar9 == 1)) {
          FUN_02193de0(0);
          FUN_02050f84(0xffffffff);
          FUN_02054dc0(0x3a);
        }
      }
      else {
        FUN_0204b868(DAT_021e31c1);
        iVar9 = FUN_020394c4();
        if ((*(byte *)(iVar9 + 2) & 3) >> 1 == 0) {
          DAT_021e31c9 = 9;
          FUN_02052b94(0x12,0x81,0x22);
          FUN_021941bc();
          FUN_0204ecec(1,*(undefined1 *)(DAT_021e31ac + DAT_021e31c1));
        }
        else {
          FUN_02048644();
          FUN_02052b94(0x13,0x81,0x10);
          FUN_02054dc0(0x39);
        }
      }
    }
    break;
  case 9:
    DAT_021e31c0 = FUN_0204ede4();
    if (((char)DAT_021e31c0 < 0x01) || (iVar9 = FUN_0204cef4(), iVar9 != 1)) {
      if (DAT_021e31c0 == 0xff) {
        FUN_02054dc0(0x3a);
        FUN_02052b94(0x12,0x81,0x21);
        FUN_021941bc();
        DAT_021e31c9 = 8;
      }
    }
    else {
      FUN_0204bb50(&DAT_021ddc28,0,0);
      DAT_021e31c9 = 0xb;
      FUN_02050f84(0xffffffff);
      FUN_020679d0((int)(char)DAT_021e31c0,0x20);
      FUN_02052b94(0x12,0x81,0x26);
      FUN_021941bc();
      FUN_02054dc0(0x39);
    }
    break;
  case 10:
    break;
  case 0xb:
    DAT_021e3199 = FUN_0204d5bc();
    if (DAT_021e3199 == 0x00) {
      FUN_0204b868(DAT_021e31c1);
      iVar9 = FUN_020394c4();
      bVar1 = DAT_021e31c0;
      if ((*(byte *)(iVar9 + 2) & 1) == 0) {
        iVar8 = (int)(char)DAT_021e31c0;
        FUN_0204b868(DAT_021e31c1);
        iVar9 = FUN_020394c4();
        DAT_021e31b8 = iVar8 * *(int *)(iVar9 + 0x10);
        if (DAT_021ddbdc == 0) {
          bVar2 = false;
          puVar11 = &DAT_02099e04;
          uVar12 = 0;
          do {
            if ((!bVar2) &&
               (uVar7 = FUN_0204b868(DAT_021e31c1), (byte)puVar11[0x14] == uVar7
               )) {
              bVar2 = true;
              FUN_0203ba24(uVar12 & 0xff);
            }
            uVar12 = uVar12 + 1;
            puVar11 = puVar11 + 1;
          } while ((int)uVar12 < 0x10);
          FUN_0204e804();
          FUN_02193f10();
          FUN_02193cc4(1);
        }
        else {
          iVar8 = FUN_0204b868(DAT_021e31c1);
          iVar9 = DAT_021e31ac;
          iVar10 = (int)DAT_021e31c1;
          (&DAT_02099e28)[iVar8] = (&DAT_02099e28)[iVar8] - bVar1;
          *(byte *)(iVar9 + iVar10) = *(char *)(iVar9 + iVar10) - DAT_021e31c0;
          FUN_0204e804();
          FUN_02193f10();
        }
        DAT_021e31c9 = 0xd;
        FUN_02054dc0(0x39);
      }
      else {
        iVar9 = FUN_0204cef4();
        if (iVar9 == 1) {
          FUN_0204bb50(&DAT_021ddc40,0,1);
          DAT_021e31c9 = 0xc;
          FUN_02052b94(0x12,0x81,0x41);
          FUN_021941bc();
          FUN_02054dc0(0x39);
        }
      }
    }
    else {
      iVar9 = FUN_0204b88c();
      cVar3 = 0x01;
      if (iVar9 != 1) {
        cVar3 = DAT_021e3199;
      }
      if (iVar9 == 1 || cVar3 == 0x01) {
        FUN_02054dc0(0x3a);
        DAT_021e31c9 = 0xe;
      }
    }
    break;
  case 0xc:
    DAT_021e3199 = FUN_0204d5bc();
    iVar9 = FUN_0204b88c();
    cVar3 = 0x01;
    if (iVar9 != 1) {
      cVar3 = DAT_021e3199;
    }
    if ((iVar9 != 1 && cVar3 != 0x01) || (iVar9 = FUN_0204cfbc(), iVar9 != 1))
    {
      if (DAT_021e3199 == 0x00) {
        FUN_0204b868(DAT_021e31c1);
        iVar9 = FUN_020394c4();
        DAT_021e31b8 = (int)(char)DAT_021e31c0 * *(int *)(iVar9 + 0x10);
        FUN_0204e804();
        iVar8 = FUN_0204b868(DAT_021e31c1);
        bVar1 = DAT_021e31c0;
        iVar9 = DAT_021e31ac;
        iVar10 = (int)DAT_021e31c1;
        (&DAT_02099e28)[iVar8] = (&DAT_02099e28)[iVar8] - DAT_021e31c0;
        *(byte *)(iVar9 + iVar10) = *(char *)(iVar9 + iVar10) - bVar1;
        FUN_02193f10();
        DAT_021e31c9 = 0xd;
        FUN_02054dc0(0x39);
      }
    }
    else {
      if (DAT_021e3199 == 0x01) {
        FUN_02054dc0(0x39);
      }
      else {
        FUN_02054dc0(0x3a);
      }
      FUN_0204bb50(&DAT_021ddc28,0,0);
      DAT_021e31c9 = 0xb;
      FUN_020679d0((int)(char)DAT_021e31c0,0x20);
      FUN_02052b94(0x12,0x81,0x26);
      FUN_021941bc();
      FUN_02054dc0(0x39);
    }
    break;
  case 0xd:
    if (DAT_021e31b8 < 1) {
      iVar9 = FUN_0204e9d8();
      if (iVar9 == 1) {
        FUN_0204e954();
        FUN_02054dc0(0x39);
        DAT_021e31c1 = 0x00;
        DAT_021e31c9 = 0xe;
      }
    }
    else {
      if (DAT_021e31b8 < 3) {
        DAT_02099e10 = DAT_02099e10 + DAT_021e31b8;
        if (999999 < DAT_02099e10) {
          DAT_02099e10 = 999999;
        }
        DAT_021e31b8 = 0;
      }
      else {
        DAT_02099e10 = DAT_02099e10 + DAT_021e31b8 / 2;
        DAT_021e31b8 = DAT_021e31b8 - DAT_021e31b8 / 2;
        if (999999 < DAT_02099e10) {
          DAT_02099e10 = 999999;
          DAT_021e31b8 = 0;
        }
      }
      FUN_021941bc();
    }
    break;
  case 0xe:
    iVar9 = FUN_0204cfbc();
    if (iVar9 == 1) {
      if ((DAT_021e319a == 0x00) &&
         (DAT_021e31a9 = FUN_02193b64(), DAT_021e31a9 == 0x00)) {
        FUN_02193de0(0);
      }
      else if ((DAT_021e319a == 0x01) &&
              (DAT_021e31a8 = FUN_02193cc4(0), DAT_021e31a8 == 0x00)) {
        FUN_02193de0(0);
      }
      else {
        if (DAT_021e319a == 0x00) {
          FUN_0204bb50(&DAT_021ddc1c,DAT_021e31a9,(int)DAT_021e31c1);
          DAT_021e31c9 = 8;
        }
        if (DAT_021e319a == 0x01) {
          FUN_0204bb50(&DAT_021ddc34,DAT_021e31a8,(int)DAT_021e31c1);
          DAT_021e31c9 = 0xf;
        }
        FUN_02052b94(0x12,0x81,0x21);
        FUN_021941bc();
      }
    }
    break;
  case 0xf:
    iVar9 = FUN_02194204(1);
    if (iVar9 != 1) {
      iVar9 = FUN_0204b88c();
      if ((iVar9 == 1) && (iVar9 = FUN_0204cfbc(), iVar9 == 1)) {
        FUN_02193de0(1);
        FUN_02050f84(0xffffffff);
        FUN_02054dc0(0x3a);
      }
      else {
        DAT_021e31c1 = FUN_0204d5bc();
        if ((-1 < DAT_021e31c1) && (iVar9 = FUN_0204cef4(), iVar9 == 1)) {
          DAT_021e31c0 = 1;
          FUN_0204bb50(&DAT_021ddc28,0,0);
          DAT_021e31c9 = 0xb;
          FUN_020679d0((int)(char)DAT_021e31c0,0x20);
          FUN_02052b94(0x12,0x81,0x26);
          FUN_021941bc();
          FUN_02054dc0(0x39);
        }
      }
    }
    break;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    FUN_0204e804();
    FUN_02052b24(0x13,0x81,0xf,0);
    DAT_021e31c9 = 0x15;
    break;
  case 0x14:
    FUN_0204e804();
    FUN_02052b24(0x13,0x81,0x3e,0);
    DAT_021e31c9 = 0x15;
    break;
  case 0x15:
    iVar9 = FUN_0204e9d8();
    if (iVar9 == 1) {
      FUN_0204e954();
      DAT_021e31c9 = 0x16;
      FUN_02054dc0(0x39);
    }
    break;
  case 0x16:
    iVar9 = FUN_0204eaa8();
    if (iVar9 != 0) {
      DAT_021e31c9 = 7;
    }
  }
  if (999999 < DAT_02099e10) {
    DAT_02099e10 = 999999;
  }
  return 0;
}
