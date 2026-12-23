#pragma pseudocode raw

undefined4 FUN_021bc1e0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  
  switch(DAT_0221e55c) {
  case 0:
    DAT_0221e40a = (&DAT_0221d5d7)[(uint)DAT_0221e408 * 0x1f8];
    DAT_0221e409 = (&DAT_0221d5d8)[(uint)DAT_0221e408 * 0x1f8];
    DAT_0221e55c = 1;
    goto LAB_021bc25c;
  case 1:
LAB_021bc25c:
    FUN_02035c48(DAT_0221e408,0);
    FUN_02036304(DAT_0221e408);
    FUN_02043d40(0,8,DAT_0221e40a,0x10);
    FUN_0203589c(DAT_0221e409,0x20);
    FUN_020361e4(0,DAT_0221e409);
    FUN_0203639c(DAT_0221e40a);
    uVar6 = FUN_021e0940(DAT_0221e40a);
    FUN_02035d04(1,2,uVar6,2);
    FUN_021c7dc4(DAT_0221e40a,DAT_0221e409,6);
    DAT_0221e55c = 2;
    break;
  case 2:
    if (DAT_0221d0cc == 0x00) {
      DAT_0221e55c = 3;
    }
    break;
  case 3:
    DAT_0221e55c = 4;
    goto LAB_021bc300;
  case 4:
LAB_021bc300:
    FUN_02189090();
    DAT_0221e55c = 5;
    break;
  case 5:
    uVar8 = (uint)DAT_0221e409;
    uVar11 = (uint)DAT_0221e402;
    bVar15 = false;
    bVar14 = (uVar8 & 4) == uVar11;
    if (bVar14) {
      uVar11 = (uint)DAT_0221e404;
    }
    uVar10 = uVar8 & 4;
    if (!bVar14) {
      uVar11 = (uint)DAT_0221e405;
    }
    uVar11 = uVar10 + uVar11;
    if (uVar10 < uVar11) {
      piVar13 = &DAT_0221d2bc + uVar10 * 2;
      do {
        uVar10 = uVar10 + 1;
        if (*piVar13 << 0x1f < 0) {
          bVar15 = true;
        }
        piVar13 = piVar13 + 2;
      } while ((int)uVar10 < (int)uVar11);
    }
    if (bVar15) {
      FUN_021c7dc4(DAT_0221e40a,uVar8,7);
    }
    else {
      FUN_021c7dc4(DAT_0221e40a,uVar8,8);
    }
    DAT_0221e55c = 6;
    break;
  case 6:
    uVar8 = (uint)DAT_0221e409;
    puVar4 = (ushort *)(uint)DAT_0221e402;
    uVar11 = 0;
    puVar12 = (ushort *)(uVar8 & 4);
    bVar15 = puVar12 == puVar4;
    if (bVar15) {
      puVar4 = (ushort *)(uint)DAT_0221e404;
    }
    iVar7 = 0;
    if (!bVar15) {
      puVar4 = (ushort *)(uint)DAT_0221e405;
    }
    iVar5 = 0;
    puVar4 = (ushort *)((int)puVar12 + (int)puVar4);
    bVar15 = false;
    switch(DAT_0221e40a) {
    case 0x00:
    default:
      FUN_0203589c(uVar8,0);
      iVar7 = 1;
      if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) {
        bVar15 = true;
      }
      goto LAB_021bc580;
    case 0x01:
      break;
    case 0x02:
      break;
    case 0x03:
      break;
    case 0x04:
      goto LAB_021bc47c;
    case 0x05:
LAB_021bc47c:
      if (puVar12 < puVar4) {
        puVar9 = &DAT_0221d438 + (int)puVar12 * 0x1f8;
        piVar13 = &DAT_0221d2bc + (int)puVar12 * 2;
        do {
          if (puVar9[0x82] == 0x00) {
            uVar11 = uVar11 + (int)(short)(&DAT_0221d2c2)[(int)puVar12 * 4];
            if ((*(byte *)(piVar13 + 1) & 0x3f) != 3) {
              uVar6 = FUN_021a64f0((uint)puVar12 & 0xff);
              FUN_021c9354((uint)puVar12 & 0xffff,
                           (int)(short)(&DAT_0221d2c2)[(int)puVar12 * 4],uVar6);
            }
            if (iVar5 == 0) {
              FUN_0203589c((uint)puVar12 & 0xffff,0);
            }
            iVar7 = iVar7 + 1;
            if (*piVar13 << 0x1f < 0) {
              bVar15 = true;
            }
            if ((&DAT_0221d2c2)[(int)puVar12 * 4] != 0) {
              iVar5 = iVar5 + 1;
            }
          }
          puVar12 = (ushort *)((int)puVar12 + 1);
          puVar9 = puVar9 + 0x1f8;
          piVar13 = piVar13 + 2;
        } while ((int)puVar12 < (int)puVar4);
      }
      uVar11 = FUN_020273e8(uVar11,iVar5);
      goto LAB_021bc580;
    case 0x06:
      break;
    case 0x07:
      break;
    case 0x08:
    }
    uVar11 = (uint)(short)(&DAT_0221d2c2)[uVar8 * 4];
    if (((&DAT_0221d2c0)[uVar8 * 8] & 0x3f) != 3) {
      uVar6 = FUN_021a64f0(uVar8);
      FUN_021c9354(uVar8,(int)(short)(&DAT_0221d2c2)[uVar8 * 4],uVar6);
    }
    FUN_0203589c(DAT_0221e409,0);
    iVar7 = 1;
    bVar15 = (int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0;
LAB_021bc580:
    if (iVar7 != 0) {
      if (bVar15) {
        puVar12 = &DAT_0221e424;
      }
      if (!bVar15) {
        puVar12 = &DAT_0221e42a;
      }
      FUN_02035ab8(uVar11 & 0xffff,0x20);
      FUN_0203636c(uVar11);
      if (puVar12[2] != 0) {
        FUN_02035d04(*puVar12 & 0xff,puVar12[1] & 0xff,puVar12[2],2);
      }
    }
    DAT_0221e55c = 7;
    break;
  case 7:
    if (DAT_0221d0cc != 0x00) {
      return 2;
    }
    FUN_0219622c();
    DAT_0221e55c = 8;
    goto LAB_021bc604;
  case 8:
LAB_021bc604:
    uVar8 = (uint)DAT_0221e402;
    bVar15 = false;
    uVar11 = DAT_0221e409 & 4;
    if (uVar11 == uVar8) {
      bVar1 = DAT_0221e404;
    }
    else {
      bVar1 = DAT_0221e405;
    }
    if (uVar11 < uVar11 + bVar1) {
      piVar13 = &DAT_0221d2bc + uVar11 * 2;
      uVar10 = uVar11;
      do {
        uVar10 = uVar10 + 1;
        param_3 = (*piVar13 << 0x1f) >> 0x1f;
        if (*piVar13 << 0x1f < 0) {
          bVar15 = true;
        }
        piVar13 = piVar13 + 2;
      } while ((int)uVar10 < (int)(uVar11 + bVar1));
    }
    if (bVar15) {
      if (uVar11 == uVar8) {
        param_3 = (uint)DAT_0221e404;
      }
      iVar7 = 0;
      if (uVar11 != uVar8) {
        param_3 = (uint)DAT_0221e405;
      }
      if ((DAT_0221e40a == 0x00) ||
         ((iVar5 = FUN_020394c4(), *(char *)(iVar5 + 0x15) == 0x01 &&
          (DAT_0221e40c != 0)))) {
        for (uVar8 = DAT_0221e409 & 4; (int)uVar8 < (int)(uVar11 + param_3);
            uVar8 = uVar8 + 1) {
          iVar5 = uVar8 * 0x1f8;
          uVar3 = (ushort)(byte)(&DAT_0221d4ba)[iVar5];
          bVar15 = uVar3 == 0;
          if (bVar15) {
            uVar3 = (&DAT_0221d4ce)[uVar8 * 0xfc];
          }
          if (bVar15 && uVar3 == 0) {
            (&DAT_0221d4ba)[iVar5] = 1;
            FUN_021c81c0(uVar8 & 0xff);
            FUN_021bf7c8(uVar8 & 0xff);
            uVar6 = (&DAT_0221d23c)[uVar8 & 0xff];
            (&DAT_0221d4bb)[iVar5] = 1;
            FUN_0203825c(uVar6,0);
            if ((&DAT_0221d5d6)[iVar5] == 0x02) {
              uVar2 = 0xfd;
            }
            else {
              uVar2 = 0xfe;
            }
            (&DAT_0221d5d6)[iVar5] = uVar2;
            if (iVar7 < 1) {
              FUN_0203589c(uVar8 & 0xff,0);
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
      else {
        uVar11 = (uint)DAT_0221e409;
        iVar5 = uVar11 * 0x1f8;
        if ((&DAT_0221d4ce)[uVar11 * 0xfc] == 0) {
          (&DAT_0221d4ba)[iVar5] = 1;
          FUN_021c81c0(uVar11);
          FUN_021bf7c8(uVar11);
          uVar6 = (&DAT_0221d23c)[uVar11];
          (&DAT_0221d4bb)[iVar5] = 1;
          FUN_0203825c(uVar6,0);
          if ((&DAT_0221d5d6)[iVar5] == 0x02) {
            uVar2 = 0xfd;
          }
          else {
            uVar2 = 0xfe;
          }
          (&DAT_0221d5d6)[iVar5] = uVar2;
          FUN_0203589c(uVar11,0);
          iVar7 = 1;
        }
      }
      DAT_0221e55c = 9;
      if (iVar7 != 0) {
        uVar6 = FUN_021e0bf8(DAT_0221e40a,DAT_0221e409,iVar7);
        FUN_02035d04(1,2,uVar6,2);
        return 2;
      }
    }
    DAT_0221e55c = 9;
LAB_021bc80c:
    iVar7 = FUN_021c857c();
    if ((((iVar7 != 0) && (iVar7 = FUN_021c86a4(), iVar7 != 0)) &&
        (DAT_0221d0cc == 0x00)) &&
       ((DAT_0221d0ea == 0x00 && (iVar7 = FUN_021c9b1c(), iVar7 != 0)))) {
      uVar11 = 0xff;
      if ((DAT_0221e409 & 4) == (uint)DAT_0221e402) {
        bVar1 = DAT_0221e404;
      }
      else {
        bVar1 = DAT_0221e405;
      }
      uVar8 = (DAT_0221e409 & 4) + (uint)bVar1;
      iVar7 = FUN_021bccec();
      if (iVar7 == 0) {
        DAT_0221e55c = 10;
        if ((DAT_0221e40a == 0x00) ||
           ((iVar7 = FUN_020394c4(), *(char *)(iVar7 + 0x15) == 0x01 &&
            (DAT_0221e40c != 0)))) {
          uVar10 = DAT_0221e409 + 1;
          if (uVar10 < uVar8) {
            puVar9 = &DAT_0221d438 + uVar10 * 0x1f8;
            do {
              if (puVar9[0x82] == 0x00) {
                uVar11 = uVar10 & 0xff;
                break;
              }
              uVar10 = uVar10 + 1;
              puVar9 = puVar9 + 0x1f8;
            } while ((int)uVar10 < (int)uVar8);
          }
          if (uVar11 == 0xff) {
            DAT_0221e55c = 10;
          }
          else {
            DAT_0221e409 = (byte)uVar11;
            FUN_0203589c(uVar11,0x20);
            DAT_0221e55c = 3;
          }
        }
      }
      else {
        DAT_0221e55c = 0;
      }
    }
    break;
  case 9:
    goto LAB_021bc80c;
  case 10:
    if ((DAT_0221e408 & 4) == DAT_0221e402) {
      iVar7 = FUN_020394c4(DAT_0221e40a);
      bVar15 = *(char *)(iVar7 + 1) == 0x64;
      if ((!bVar15) &&
         (iVar7 = FUN_020394c4(DAT_0221e40a), *(char *)(iVar7 + 1) != 0x00)) {
        uVar11 = FUN_02035830();
        iVar7 = FUN_020394c4(DAT_0221e40a);
        if (uVar11 % 100 < (uint)*(byte *)(iVar7 + 1)) {
          bVar15 = true;
          FUN_02043d40(0,8,DAT_0221e40a,0);
          FUN_020361e4(0,DAT_0221e409);
          FUN_02035d04(1,2,0x16,2);
        }
      }
      if (bVar15) {
        FUN_0203ba24(DAT_0221e43f);
      }
      FUN_022176cc();
    }
    DAT_0221e55c = 0xb;
    break;
  case 0xb:
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x01) {
      (&DAT_0221e524)[(int)(uint)DAT_0221e402 >> 2] = 0;
      (&DAT_0221e520)[(int)(uint)DAT_0221e402 >> 2] = 0;
      (&DAT_0221e51c)[(int)(uint)DAT_0221e402 >> 2] = 0;
      (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] = 2;
      DAT_0221e530 = 10000;
      FUN_021c9c14();
      uVar11 = (uint)DAT_0221e403;
      uVar8 = uVar11 + DAT_0221e405;
      for (; uVar11 < (uVar8 & 0xff); uVar11 = uVar11 + 1 & 0xff) {
        iVar7 = uVar11 * 0x1f8;
        bVar1 = (&DAT_0221d62b)[iVar7];
        (&DAT_0221d62b)[iVar7] = bVar1 & 0xfb;
        (&DAT_0221d62b)[iVar7] = bVar1 & 0xc3;
        (&DAT_0221d62a)[iVar7] = (&DAT_0221d62a)[iVar7] & 0x7f;
        (&DAT_0221d62b)[iVar7] = (&DAT_0221d62b)[iVar7] & 0xfc;
      }
    }
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] == 0x01) {
      (&DAT_0221e524)[(int)(uint)DAT_0221e403 >> 2] = 0;
      (&DAT_0221e520)[(int)(uint)DAT_0221e403 >> 2] = 0;
      (&DAT_0221e51c)[(int)(uint)DAT_0221e403 >> 2] = 0;
      (&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] = 2;
      uVar11 = FUN_02035830();
      DAT_0221e530 = ((short)(uVar11 % 0x15) + 0x3c) * 100;
      FUN_021c9c14();
      uVar11 = (uint)DAT_0221e402;
      uVar8 = uVar11 + DAT_0221e404;
      for (; uVar11 < (uVar8 & 0xff); uVar11 = uVar11 + 1 & 0xff) {
        iVar7 = uVar11 * 0x1f8;
        bVar1 = (&DAT_0221d62b)[iVar7];
        (&DAT_0221d62b)[iVar7] = bVar1 & 0xfb;
        (&DAT_0221d62b)[iVar7] = bVar1 & 0xc3;
        (&DAT_0221d62a)[iVar7] = (&DAT_0221d62a)[iVar7] & 0x7f;
        (&DAT_0221d62b)[iVar7] = (&DAT_0221d62b)[iVar7] & 0xfc;
      }
    }
    DAT_0221e57a = 8;
    DAT_0221e55c = 0;
  }
  return 2;
}
