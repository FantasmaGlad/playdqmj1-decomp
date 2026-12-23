#pragma pseudocode raw

void FUN_021c08a4(void)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  byte bVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  uint uVar17;
  int extraout_r1;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined2 *puVar21;
  int iVar22;
  undefined4 in_r3;
  undefined1 *puVar23;
  undefined *puVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  undefined1 local_3c [20];
  undefined4 uStack_28;
  
  puVar25 = &DAT_02219d35;
  puVar23 = local_3c;
  iVar27 = 0;
  iVar19 = 8;
  uStack_28 = in_r3;
  do {
    uVar12 = *puVar25;
    uVar1 = puVar25[1];
    puVar25 = puVar25 + 2;
    *puVar23 = uVar12;
    puVar23[1] = uVar1;
    bVar11 = DAT_0221e400;
    puVar23 = puVar23 + 2;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  *puVar23 = *puVar25;
  if (bVar11 < 0x21) {
    if (bVar11 < 0x20) {
      if (bVar11 < 0x11) {
        if (bVar11 < 0x10) {
          if (bVar11 < 3) {
            if (bVar11 < 2) goto LAB_021c09c0;
            if (bVar11 == 2) {
              DAT_0208dee4 = 0;
              DAT_0208dee5 = 0;
              DAT_0208dee6 = 0x00;
            }
          }
        }
        else {
          DAT_0208dee6 = 0x01;
        }
      }
      else if (bVar11 == 0x11) goto LAB_021c09c0;
    }
    else {
LAB_021c09c0:
      DAT_0208dee6 = 0x00;
    }
  }
  else if (bVar11 < 0x41) {
    if (bVar11 < 0x40) {
      if (bVar11 == 0x21) goto LAB_021c09c0;
    }
    else {
      DAT_0208dee4 = 0;
      DAT_0208dee5 = 0;
      DAT_0208dee6 = 0x00;
    }
  }
  else if ((bVar11 < 0x42) && (bVar11 == 0x41)) {
    DAT_0208dee4 = 3;
    DAT_0208dee5 = 1;
    DAT_0208dee6 = 0x01;
  }
  DAT_0221e43a = DAT_0208dee6 == 0x01;
  if (DAT_0221e400 < 0x42) {
    if (DAT_0221e400 < 0x40) {
      if (DAT_0221e400 == 2) {
        uVar28 = 0;
        uVar20 = 0;
        DAT_0221e402 = 0;
        DAT_0221e403 = 4;
        DAT_0221e404 = DAT_02099f30;
        if (DAT_02099f30 != 0) {
          puVar23 = &DAT_0221d438;
          do {
            FUN_021c03f8(uVar28 & 0xff,
                         &DAT_0208f850 +
                         (uint)(byte)(&DAT_02099f32)[uVar28 & 3] * 0x65);
            uVar20 = (uint)DAT_0221e402;
            uVar17 = (uint)DAT_0221e404;
            puVar23[0x1cf] = 1;
            puVar23[0x1d8] = 0x32;
            uVar28 = uVar28 + 1;
            puVar23 = puVar23 + 0x1f8;
          } while ((int)uVar28 < (int)(uVar20 + uVar17));
        }
        iVar19 = 0;
        puVar23 = &DAT_02099e04;
        puVar25 = &DAT_0221d438 + (uVar20 + 3) * 0x1f8;
        do {
          iVar19 = iVar19 + 1;
          *puVar25 = *puVar23;
          puVar23 = puVar23 + 1;
          puVar25 = puVar25 + 1;
        } while (iVar19 < 0xb);
        iVar19 = 0;
        DAT_0221e405 = 0;
        do {
          uVar20 = (uint)DAT_0221e403 + iVar19 & 0xff;
          FUN_021c03f8(uVar20,&DAT_0208ebb0 +
                              (iVar19 + (1U - (int)DAT_0208d4e4 & 1) * 4) *
                              0x194);
          sVar2 = (&DAT_0221d458)[uVar20 * 0xfc];
          iVar19 = iVar19 + 1;
          bVar11 = 0;
          if (sVar2 != 0) {
            bVar11 = DAT_0221e405;
          }
          (&DAT_0221d607)[uVar20 * 0x1f8] = 1;
          if (sVar2 != 0) {
            DAT_0221e405 = bVar11 + 1;
          }
          (&DAT_0221d610)[uVar20 * 0x1f8] = 0x32;
        } while (iVar19 < 4);
        uVar20 = (uint)DAT_0221e405;
        if (uVar20 == 0) {
          DAT_0221e464 = 0;
          DAT_0221e466 = 0;
          DAT_0221e4e9 = 0xff;
          DAT_0221e4ec = 0;
          DAT_0221e4f0 = 0;
          return;
        }
        iVar19 = (1U - (int)DAT_0208d4e4 & 1) << 2;
        iVar27 = 0;
        do {
          iVar26 = iVar27 + 1;
          (&DAT_0221e3f8)[iVar27] = (&DAT_0208ebbc)[iVar19 * 0xca];
          iVar19 = iVar19 + 1;
          iVar27 = iVar26;
        } while (iVar26 < (int)uVar20);
        DAT_0221e464 = 0;
        DAT_0221e466 = 0;
        DAT_0221e4e9 = 0xff;
        DAT_0221e4ec = 0;
        DAT_0221e4f0 = 0;
        return;
      }
    }
    else if (DAT_0221e400 == 0x40 || DAT_0221e400 == 0x41) goto LAB_021c0a28;
  }
  else if (DAT_0221e400 == 0x80) {
LAB_021c0a28:
    uVar20 = 0;
    puVar23 = &DAT_0221d438;
    puVar24 = &DAT_0208ebb0;
    if (DAT_0208d4e4 == 0x00) {
      DAT_0221e402 = 0;
      DAT_0221e403 = 4;
    }
    else {
      DAT_0221e402 = 4;
      DAT_0221e403 = 0;
    }
    DAT_0221e404 = 0x00;
    DAT_0221e405 = 0;
    do {
      FUN_021c03f8(uVar20 & 0xff,puVar24);
      if (*(short *)(puVar23 + 0x20) == 0) {
        puVar23[0x82] = 0xff;
      }
      else if ((uVar20 & 4) == (uint)DAT_0221e402) {
        DAT_0221e404 = DAT_0221e404 + 0x01;
      }
      else {
        DAT_0221e405 = DAT_0221e405 + 1;
      }
      bVar11 = DAT_0221e400;
      puVar23[0x1cf] = 1;
      if (bVar11 == 0x41) {
        if (uVar20 == DAT_0221e402 + 3) {
          iVar19 = 0;
          puVar25 = &DAT_02099e04;
          do {
            puVar23[iVar19] = *puVar25;
            iVar19 = iVar19 + 1;
            puVar25 = puVar25 + 1;
          } while (iVar19 < 0xb);
        }
        if (uVar20 == DAT_0221e403 + 3) {
          FUN_02054b0c((int)(uint)DAT_0221e403 >> 2,puVar23);
        }
      }
      uVar20 = uVar20 + 1;
      puVar23 = puVar23 + 0x1f8;
      puVar24 = puVar24 + 0x194;
    } while ((int)uVar20 < 8);
    uVar20 = (uint)DAT_0221e405;
    if (uVar20 == 0) {
      DAT_0221e464 = 0;
      DAT_0221e466 = 0;
      DAT_0221e4e9 = 0xff;
      DAT_0221e4ec = 0;
      DAT_0221e4f0 = 0;
      return;
    }
    uVar28 = (uint)DAT_0221e403;
    iVar19 = 0;
    do {
      iVar27 = iVar19 + 1;
      (&DAT_0221e3f8)[iVar19] = (&DAT_0208ebbc)[(uVar28 + iVar19) * 0xca];
      iVar19 = iVar27;
    } while (iVar27 < (int)uVar20);
    DAT_0221e464 = 0;
    DAT_0221e466 = 0;
    DAT_0221e4e9 = 0xff;
    DAT_0221e4ec = 0;
    DAT_0221e4f0 = 0;
    return;
  }
  DAT_0221e402 = 0;
  DAT_0221e403 = 4;
  DAT_0221e404 = DAT_02099f30;
  iVar19 = FUN_02054a98();
  if (iVar19 == 0) {
    iVar19 = FUN_021dfb54();
    bVar29 = iVar19 == 0;
    puVar15 = (undefined4 *)0x0;
    if (!bVar29) {
      puVar15 = DAT_0216f7f8;
    }
    puVar4 = puVar15;
    if (!bVar29 && puVar15 != (undefined4 *)0xb) {
      puVar4 = DAT_0216f7f4;
    }
    if ((bVar29 || puVar15 == (undefined4 *)0xb) || puVar4 == (undefined4 *)0xb)
    {
      uVar20 = FUN_02035830();
      iVar19 = uVar20 % 3 + 1;
      DAT_0221e405 = (byte)iVar19;
      uVar20 = 0;
      if (iVar19 != 0) {
        do {
          uVar13 = FUN_021dfab8();
          uVar28 = uVar20 & 3;
          uVar17 = (uint)DAT_0221e405;
          uVar20 = uVar20 + 1;
          (&DAT_0221e3f8)[uVar28] = uVar13;
        } while ((int)uVar20 < (int)uVar17);
      }
    }
    else {
      iVar19 = FUN_02054368();
      DAT_0221e405 = *(byte *)(iVar19 + 0x10);
      if (DAT_0221e405 == 3) {
        puVar14 = (undefined2 *)FUN_02054368();
        uVar13 = *puVar14;
        puVar14 = (undefined2 *)FUN_02054368();
        iVar19 = FUN_02054368();
        *puVar14 = *(undefined2 *)(iVar19 + 2);
        iVar19 = FUN_02054368();
        *(undefined2 *)(iVar19 + 2) = uVar13;
      }
      iVar19 = 0;
      if (DAT_0221e405 != 0) {
        do {
          iVar26 = FUN_02054368();
          uVar13 = FUN_021e0cec(*(undefined2 *)(iVar26 + iVar19 * 2));
          bVar11 = DAT_0221e400;
          (&DAT_0221e3f8)[iVar19] = uVar13;
          if ((bVar11 == 0x20) &&
             ((iVar26 = FUN_02054368(), *(short *)(iVar26 + iVar19 * 2) == 1 ||
              (iVar26 = FUN_02054368(), *(short *)(iVar26 + iVar19 * 2) == 0x30b
              )))) {
            DAT_0221e401 = 1;
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)(uint)DAT_0221e405);
      }
    }
    if (DAT_0208b984 != 0) {
      DAT_0221e3f8 = DAT_0208bc5a;
      DAT_0221e3fa = DAT_0208bc5c;
      DAT_0221e3fc = DAT_0208bc5e;
      DAT_0221e404 = (byte)DAT_0208bc60;
      DAT_0221e405 = (byte)DAT_0208bc62;
    }
  }
  else {
    puVar24 = &DAT_0208ebb0;
    DAT_0221e405 = 0;
    iVar19 = 0;
    do {
      sVar2 = *(short *)(puVar24 + 0xc);
      iVar26 = iVar19 + 1;
      (&DAT_0221e3f8)[iVar19] = sVar2;
      if (sVar2 != 0) {
        DAT_0221e405 = DAT_0221e405 + 1;
      }
      puVar24 = puVar24 + 0x194;
      iVar19 = iVar26;
    } while (iVar26 < 3);
  }
  uVar20 = (uint)DAT_0221e405;
  iVar19 = 0;
  if (uVar20 != 0) {
    puVar23 = &DAT_0221e8c4;
    do {
      iVar19 = iVar19 + 1;
      *puVar23 = 0xff;
      puVar23 = puVar23 + 1;
    } while (iVar19 < (int)uVar20);
  }
  if (uVar20 == 2) {
    if (DAT_0221e3f8 == DAT_0221e3fa) {
      DAT_0221e8c4 = 0xb;
      DAT_0221e8c5 = 0xc;
    }
  }
  else if (uVar20 == 3) {
    puVar14 = &DAT_0221e3f8;
    puVar16 = (undefined2 *)(uint)DAT_0221e3fa;
    puVar21 = (undefined2 *)(uint)DAT_0221e3f8;
    if (puVar21 == puVar16) {
      puVar14 = (undefined2 *)(uint)DAT_0221e3fc;
    }
    if (puVar21 != puVar16 || puVar21 != puVar14) {
      if (puVar21 == puVar16) {
        DAT_0221e8c4 = 0xb;
        DAT_0221e8c5 = 0xc;
      }
      else if (puVar21 == (undefined2 *)(uint)DAT_0221e3fc) {
        DAT_0221e8c4 = 0xb;
        DAT_0221e8c6 = 0xc;
      }
      else if (puVar16 == (undefined2 *)(uint)DAT_0221e3fc) {
        DAT_0221e8c5 = 0xb;
        DAT_0221e8c6 = 0xc;
      }
    }
    else {
      DAT_0221e8c4 = 0xb;
      DAT_0221e8c5 = 0xc;
      DAT_0221e8c6 = 0xd;
    }
  }
  uVar20 = (uint)DAT_0221e402;
  if (uVar20 < uVar20 + DAT_0221e404) {
    puVar23 = &DAT_0221d438 + uVar20 * 0x1f8;
    uVar28 = uVar20;
    do {
      FUN_021c03f8(uVar28 & 0xff,
                   &DAT_0208f850 +
                   (uint)(byte)(&DAT_02099f32)[uVar28 & 3] * 0x65);
      uVar20 = (uint)DAT_0221e402;
      uVar17 = (uint)DAT_0221e404;
      puVar23[0x1cf] = 1;
      uVar28 = uVar28 + 1;
      iVar27 = iVar27 + (uint)(byte)puVar23[0x85];
      puVar23 = puVar23 + 0x1f8;
    } while ((int)uVar28 < (int)(uVar20 + uVar17));
  }
  FUN_02009750(&DAT_02099e04,&DAT_0221d438 + (uVar20 + 3) * 0x1f8,0xb);
  bVar11 = DAT_0221e404;
  FUN_020273e8(iVar27,DAT_0221e404);
  iVar19 = FUN_020273e8(iVar27,bVar11);
  if ((DAT_0221e400 == 1 || DAT_0221e400 == 0x11) || DAT_0221e400 == 0x21) {
    uVar20 = (uint)DAT_0221e403;
    iVar27 = FUN_02054368();
    DAT_0221e4d0 = *(undefined2 *)(iVar27 + 6);
    puVar23 = (undefined1 *)FUN_021e143c();
    DAT_0221e4d4 = *puVar23;
    DAT_0221e4d5 = puVar23[1];
    DAT_0221e4d6 = puVar23[2];
    DAT_0221e4d7 = puVar23[3];
    iVar27 = FUN_021e143c(DAT_0221e4d0);
    DAT_0221e4d8 = *(undefined1 *)(iVar27 + 4);
    DAT_0221e4d9 = *(undefined1 *)(iVar27 + 5);
    DAT_0221e4da = *(undefined1 *)(iVar27 + 6);
    DAT_0221e4db = *(undefined1 *)(iVar27 + 7);
    iVar27 = FUN_021e143c(DAT_0221e4d0);
    DAT_0221e4dc = *(undefined4 *)(iVar27 + 8);
    DAT_0221e4e0 = *(undefined4 *)(iVar27 + 0xc);
    iVar27 = FUN_021e143c(DAT_0221e4d0);
    iVar26 = (uVar20 + 3 & 0xff) * 0x1f8;
    DAT_0221e4e4 = *(undefined1 *)(iVar27 + 0x10);
    DAT_0221e4e5 = *(undefined1 *)(iVar27 + 0x11);
    DAT_0221e4e6 = *(undefined1 *)(iVar27 + 0x12);
    DAT_0221e4e7 = *(undefined1 *)(iVar27 + 0x13);
    FUN_02043d8c(0,0xb,DAT_0221e4d0,&DAT_0221d438 + iVar26);
    uVar12 = DAT_0221e4d9;
    (&DAT_0221d5e2)[iVar26] = DAT_0221e4d8;
    (&DAT_0221d5e3)[iVar26] = uVar12;
  }
  iVar27 = FUN_02054a98();
  if (iVar27 == 0) {
    uVar20 = (uint)DAT_0221e403;
    if (uVar20 < uVar20 + DAT_0221e405) {
      puVar23 = &DAT_0221d438 + uVar20 * 0x1f8;
      uVar28 = uVar20;
      do {
        FUN_021c0854(uVar28,(&DAT_0221e8c4)[uVar28 - uVar20]);
        iVar27 = FUN_021dfb54();
        bVar29 = iVar27 == 0;
        puVar15 = (undefined4 *)0x0;
        if (!bVar29) {
          puVar15 = &DAT_0216f7f8;
        }
        uVar20 = uVar28 & 3;
        if (!bVar29) {
          puVar15 = (undefined4 *)*puVar15;
        }
        puVar4 = puVar15;
        if (!bVar29 && puVar15 != (undefined4 *)0xb) {
          puVar4 = DAT_0216f7f4;
        }
        if ((bVar29 || puVar15 == (undefined4 *)0xb) ||
            puVar4 == (undefined4 *)0xb) {
          *(ushort *)(puVar23 + 0x20) = (&DAT_0221e3f8)[uVar20];
          iVar27 = FUN_02047dd8();
          puVar23[0x22] = (byte)*(undefined2 *)(iVar27 + 4) & 0xf;
          puVar23[0x23] = (char)((*(ushort *)(iVar27 + 4) & 0xff) >> 4);
          uVar17 = FUN_02035830();
          *(uint *)(puVar23 + 0x24) = uVar17 % 0x11 >> 3;
          puVar23[0x82] = 0;
          *(ushort *)(puVar23 + 0x98) = (ushort)*(byte *)(iVar27 + 0x16);
          *(undefined2 *)(puVar23 + 0x88) = *(undefined2 *)(puVar23 + 0x98);
          *(ushort *)(puVar23 + 0x9c) = (ushort)*(byte *)(iVar27 + 0x17);
          *(undefined2 *)(puVar23 + 0x8a) = *(undefined2 *)(puVar23 + 0x9c);
          *(ushort *)(puVar23 + 0x9e) = (ushort)*(byte *)(iVar27 + 0x18);
          *(undefined2 *)(puVar23 + 0x8c) = *(undefined2 *)(puVar23 + 0x9e);
          *(ushort *)(puVar23 + 0xa0) = (ushort)*(byte *)(iVar27 + 0x19);
          *(undefined2 *)(puVar23 + 0x8e) = *(undefined2 *)(puVar23 + 0xa0);
          *(ushort *)(puVar23 + 0xa2) = (ushort)*(byte *)(iVar27 + 0x1a);
          *(undefined2 *)(puVar23 + 0x90) = *(undefined2 *)(puVar23 + 0xa2);
          *(ushort *)(puVar23 + 0xa4) = (ushort)*(byte *)(iVar27 + 0x1b);
          *(undefined2 *)(puVar23 + 0x92) = *(undefined2 *)(puVar23 + 0xa4);
          uVar17 = FUN_02035830();
          *(uint *)(puVar23 + 0xa8) = uVar17 % 10 + 5;
          uVar17 = FUN_02035830();
          iVar27 = (uVar17 % 10 + 5) * 10;
          *(int *)(puVar23 + 0xac) = iVar27;
          *(int *)(puVar23 + 0xb0) = iVar27;
          bVar11 = FUN_02035830();
          puVar23[200] = bVar11 & 0xf;
          bVar11 = puVar23[0xc9];
          puVar23[0xc9] = bVar11 & 0xfe | 1;
          puVar23[0xc9] = bVar11 & 0xfe | 0xf;
          puVar23[0xc9] = puVar23[0xc9] | 0x30;
          *(undefined4 *)(puVar23 + 0xcc) = 0;
          puVar23[0xdc] = 0;
          iVar27 = 0;
          do {
            uVar17 = FUN_02035830();
            iVar26 = iVar27 + 1;
            puVar23[iVar27 + 0xe1] = (char)(uVar17 % 0x12) + 0x01;
            iVar27 = iVar26;
          } while (iVar26 < 3);
          iVar27 = 0;
          do {
            uVar17 = FUN_02035830();
            iVar26 = iVar27 + 1;
            puVar23[iVar27 + 0xe4] = (char)(uVar17 % 0x12) + 0x01;
            iVar27 = iVar26;
          } while (iVar26 < 3);
          puVar23[0x85] = 1;
          puVar23[0x86] = 0x32;
          uVar17 = FUN_02035830();
          uVar17 = iVar19 + (uint)(extraout_r1 != 0) + uVar17 % 5;
          iVar27 = 0;
          do {
            iVar26 = FUN_02047dd8((&DAT_0221e3f8)[uVar20]);
            iVar26 = iVar26 + iVar27;
            iVar22 = iVar27 + 1;
            puVar23[iVar27 + 0x28] = *(undefined1 *)(iVar26 + 0x12);
            puVar23[iVar27 + 0x2c] = *(undefined1 *)(iVar26 + 0x28);
            puVar23[iVar27 + 0x30] = *(undefined1 *)(iVar26 + 0x2c);
            puVar23[iVar27 + 0x34] = *(undefined1 *)(iVar26 + 0x30);
            puVar23[iVar27 + 0x38] = *(undefined1 *)(iVar26 + 0x34);
            puVar23[iVar27 + 0x3c] = *(undefined1 *)(iVar26 + 0x38);
            puVar23[iVar27 + 0x40] = *(undefined1 *)(iVar26 + 0x3c);
            iVar27 = iVar22;
          } while (iVar22 < 4);
          FUN_021c2680(uVar28 & 0xff,uVar17 & 0xff);
          sVar2 = DAT_0221e4fa;
          bVar11 = DAT_0221e400;
          *(short *)(puVar23 + 0x88) = *(short *)(puVar23 + 0x88) + DAT_0221e4fa
          ;
          sVar8 = DAT_0221e4fe;
          sVar7 = DAT_0221e4fc;
          *(short *)(puVar23 + 0x98) = *(short *)(puVar23 + 0x98) + sVar2;
          sVar9 = DAT_0221e502;
          sVar2 = DAT_0221e500;
          *(short *)(puVar23 + 0x8a) = *(short *)(puVar23 + 0x8a) + sVar7;
          sVar10 = DAT_0221e504;
          cVar6 = DAT_0221e4f8;
          *(short *)(puVar23 + 0x9c) = *(short *)(puVar23 + 0x9c) + sVar7;
          *(short *)(puVar23 + 0x8c) = *(short *)(puVar23 + 0x8c) + sVar8;
          *(short *)(puVar23 + 0x9e) = *(short *)(puVar23 + 0x9e) + sVar8;
          *(short *)(puVar23 + 0x8e) = *(short *)(puVar23 + 0x8e) + sVar2;
          *(short *)(puVar23 + 0xa0) = *(short *)(puVar23 + 0xa0) + sVar2;
          *(short *)(puVar23 + 0x90) = *(short *)(puVar23 + 0x90) + sVar9;
          *(short *)(puVar23 + 0xa2) = *(short *)(puVar23 + 0xa2) + sVar9;
          *(short *)(puVar23 + 0x92) = *(short *)(puVar23 + 0x92) + sVar10;
          *(short *)(puVar23 + 0xa4) = *(short *)(puVar23 + 0xa4) + sVar10;
          puVar23[0x85] = puVar23[0x85] + cVar6;
          if (bVar11 == 0) {
            uVar18 = FUN_02035830();
            *(short *)(puVar23 + 0x96) =
                 (short)(((uint)*(ushort *)(puVar23 + 0x98) *
                         (uVar18 % 0x15 + 0x50)) / 100);
          }
          else {
            *(undefined2 *)(puVar23 + 0x96) = *(undefined2 *)(puVar23 + 0x98);
          }
          if (*(short *)(puVar23 + 0x96) == 0) {
            *(undefined2 *)(puVar23 + 0x96) = 1;
          }
          *(undefined2 *)(puVar23 + 0x9a) = *(undefined2 *)(puVar23 + 0x9c);
          *(uint *)(puVar23 + 0xa8) = *(int *)(puVar23 + 0xa8) * uVar17;
          *(uint *)(puVar23 + 0xac) = *(int *)(puVar23 + 0xb0) * uVar17;
          *(uint *)(puVar23 + 0xb0) = *(int *)(puVar23 + 0xb0) * uVar17;
          iVar27 = 0;
          do {
            iVar26 = iVar27 + 1;
            uVar12 = (undefined1)((byte)puVar23[iVar27 + 0xe4] / 10);
            if ((byte)puVar23[iVar27 + 0xe4] / 10 == 0) {
              uVar12 = 1;
            }
            puVar23[iVar27 + 0xe7] = uVar12;
            iVar27 = iVar26;
          } while (iVar26 < 3);
          *(undefined2 *)(puVar23 + 0xea) = 0;
          *(undefined4 *)(puVar23 + 0xb4) = 0;
          uVar17 = FUN_02035830();
          puVar23[0xbc] = (char)(uVar17 % 6);
          uVar17 = FUN_02035830();
          puVar23[0xbd] = (char)(uVar17 % 0x3c) + 0x0f;
          uVar17 = FUN_02035830();
          puVar23[0xbe] =
               puVar23[0xbd] + (char)uVar17 + (char)(uVar17 / 6) * -6 + 0x04;
          iVar27 = 0;
          do {
            iVar26 = FUN_02047dd8(*(undefined2 *)(puVar23 + 0x20));
            iVar22 = iVar27 + 1;
            puVar23[iVar27 + 0x146] = *(undefined1 *)(iVar27 + iVar26 + 0xd);
            iVar27 = iVar22;
          } while (iVar22 < 5);
          FUN_021c2940(uVar28 & 0xff);
          *(undefined4 *)(puVar23 + 0xc4) = 0;
          iVar27 = 0;
          do {
            puVar23[iVar27 + 0xec] = 0;
            iVar26 = iVar27 + 1;
            puVar23[iVar27 + 0x128] = 0;
            iVar27 = iVar26;
          } while (iVar26 < 0x1e);
          FUN_021c2548(uVar28 & 0xffff);
          FUN_021c2548(uVar28 & 0xffff);
          FUN_021c2548(uVar28 & 0xffff);
          FUN_021c2548(uVar28 & 0xffff);
          FUN_021c2548(uVar28 & 0xffff);
          FUN_021c2548(uVar28 & 0xffff);
          puVar23[0x1dc] = 0;
          FUN_021a7f0c(uVar28 & 0xffff);
          puVar23[0x1dd] = puVar23[0x1dd] & 0xfe;
          puVar23[0x19e] = 0xff;
          puVar23[0x19f] = 0xff;
          puVar23[0x1a0] = 0xff;
          FUN_021c2624(uVar28 & 0xffff);
          puVar23[0x82] = 0;
          puVar23[0x83] = 0;
          puVar23[0x84] = 0;
          bVar11 = puVar23[0x1dd];
          puVar23[0x1dd] = bVar11 & 0xdf;
          puVar23[0x1dd] = bVar11 & 0x9f;
          uVar12 = FUN_021c28d4(*(undefined2 *)(puVar23 + 0xa4));
          puVar23[0x1a3] = uVar12;
          bVar11 = FUN_021c2918(*(undefined2 *)(puVar23 + 0xa4));
          puVar23[0x1a4] = puVar23[0x1a4] & 0xf8 | bVar11 & 7;
          uVar17 = FUN_02035830();
          puVar23[0x1a4] = puVar23[0x1a4] & 7 | (byte)(uVar17 % 7 << 3);
          iVar27 = FUN_02047dd8(*(undefined2 *)(puVar23 + 0x20));
          puVar23[0x1d0] = local_3c[*(byte *)(iVar27 + 0x56)];
          FUN_021c2cf4(uVar28 & 0xff);
          uVar3 = *(ushort *)(puVar23 + 0x20);
          if (uVar3 < 0xaf) {
            if (uVar3 == 0xae) goto LAB_021c1abc;
switchD_021c1a90_default:
            puVar23[0x1d8] = 100;
          }
          else {
            switch(uVar3) {
            case 0x150:
              break;
            case 0x151:
              break;
            case 0x152:
              break;
            case 0x153:
              break;
            case 0x154:
              break;
            case 0x155:
              break;
            case 0x156:
              break;
            case 0x157:
              break;
            case 0x158:
              break;
            default:
              goto switchD_021c1a90_default;
            }
LAB_021c1abc:
            puVar23[0x1d8] = 0;
          }
          *(undefined2 *)(puVar23 + 0x1da) = *(undefined2 *)(puVar23 + 0x98);
          iVar27 = 0;
          do {
            puVar23[iVar27 + 0xdd] = 0;
            iVar26 = iVar27 + 1;
            puVar23[iVar27 + 0xdf] = 0;
            iVar27 = iVar26;
          } while (iVar26 < 2);
          iVar27 = FUN_02047dd8((&DAT_0221e3f8)[uVar20]);
          puVar23[0x44] = 0;
          puVar23[0x45] = (byte)*(undefined4 *)(iVar27 + 0x44) & 0xf;
          puVar23[0x46] = (char)((*(uint *)(iVar27 + 0x44) & 0xff) >> 4);
          puVar23[0x47] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x44) >> 8) & 0xf;
          puVar23[0x48] = (char)((*(uint *)(iVar27 + 0x44) & 0xffff) >> 0xc);
          puVar23[0x49] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x44) >> 0x10) & 0xf;
          puVar23[0x4a] = (char)((*(uint *)(iVar27 + 0x44) & 0xffffff) >> 0x14);
          puVar23[0x4b] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x44) >> 0x18) & 0xf;
          puVar23[0x4c] = (byte)((uint)*(undefined4 *)(iVar27 + 0x44) >> 0x1c);
          puVar23[0x4d] = (byte)*(undefined4 *)(iVar27 + 0x48) & 0xf;
          puVar23[0x4e] = (char)((*(uint *)(iVar27 + 0x48) & 0xff) >> 4);
          puVar23[0x4f] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x48) >> 8) & 0xf;
          puVar23[0x50] = (char)((*(uint *)(iVar27 + 0x48) & 0xffff) >> 0xc);
          puVar23[0x51] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x48) >> 0x10) & 0xf;
          puVar23[0x52] = (char)((*(uint *)(iVar27 + 0x48) & 0xffffff) >> 0x14);
          puVar23[0x53] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x48) >> 0x18) & 0xf;
          puVar23[0x54] = (byte)((uint)*(undefined4 *)(iVar27 + 0x48) >> 0x1c);
          puVar23[0x55] = (byte)*(undefined4 *)(iVar27 + 0x4c) & 0xf;
          puVar23[0x56] = (char)((*(uint *)(iVar27 + 0x4c) & 0xff) >> 4);
          puVar23[0x57] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x4c) >> 8) & 0xf;
          puVar23[0x58] = (char)((*(uint *)(iVar27 + 0x4c) & 0xffff) >> 0xc);
          puVar23[0x59] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x4c) >> 0x10) & 0xf;
          puVar23[0x5a] = (char)((*(uint *)(iVar27 + 0x4c) & 0xffffff) >> 0x14);
          puVar23[0x5b] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x4c) >> 0x18) & 0xf;
          puVar23[0x5c] = (byte)((uint)*(undefined4 *)(iVar27 + 0x4c) >> 0x1c);
          puVar23[0x5d] = (byte)*(undefined4 *)(iVar27 + 0x50) & 0xf;
          puVar23[0x5e] = (char)((*(uint *)(iVar27 + 0x50) & 0xff) >> 4);
          puVar23[0x5f] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x50) >> 8) & 0xf;
          puVar23[0x60] = (char)((*(uint *)(iVar27 + 0x50) & 0xffff) >> 0xc);
          puVar23[0x61] =
               (byte)((uint)*(undefined4 *)(iVar27 + 0x50) >> 0x10) & 0xf;
          puVar23[0x62] = (char)((*(uint *)(iVar27 + 0x50) & 0xffffff) >> 0x14);
          iVar27 = 0;
          do {
            iVar26 = iVar27 + 1;
            puVar23[iVar27 + 99] = puVar23[iVar27 + 0x44];
            iVar27 = iVar26;
          } while (iVar26 < 0x1f);
          puVar23[0x1ae] = 0;
          puVar23[0x1af] = 0xda;
          iVar27 = 2;
          if (((byte)puVar23[0xbf] & 7) >> 2 != 0) {
            puVar23[0x1b0] = 0xdc;
            iVar27 = 3;
          }
          iVar26 = 0;
          do {
            iVar22 = iVar26 + 1;
            puVar23[iVar26 + 0x10a] = puVar23[iVar26 + 0xec];
            puVar23[iVar27 + 0x1ae] = puVar23[iVar26 + 0xec];
            iVar27 = iVar27 + 1;
            iVar26 = iVar22;
          } while (iVar22 < 0x1e);
          puVar23[0x1cf] = 1;
        }
        else {
          iVar27 = FUN_02054368();
          FUN_021e0d08(uVar28 & 0xff,*(undefined2 *)(iVar27 + uVar20 * 2));
          iVar26 = FUN_02047dd8(*(undefined2 *)(puVar23 + 0x20));
          puVar23[0x22] = (byte)*(undefined2 *)(iVar26 + 4) & 0xf;
          puVar23[0x23] = (char)((*(ushort *)(iVar26 + 4) & 0xff) >> 4);
          FUN_021c2940(uVar28 & 0xff);
          *(undefined4 *)(puVar23 + 0xc4) = 0;
          FUN_021c2624(uVar28 & 0xffff);
          iVar27 = 0;
          do {
            iVar22 = iVar27 + 1;
            puVar23[iVar27 + 0x10a] = puVar23[iVar27 + 0xec];
            puVar23[iVar27 + 0x1ae] = puVar23[iVar27 + 0xec];
            iVar27 = iVar22;
          } while (iVar22 < 0x1e);
          puVar23[0x1d0] = local_3c[*(byte *)(iVar26 + 0x56)];
          FUN_021c2cf4(uVar28 & 0xff);
          bVar11 = DAT_0221e400;
          puVar23[0x1cf] = 1;
          if (bVar11 < 2) {
            if (DAT_0209a040 == 0x01) {
              *(undefined4 *)(puVar23 + 0x24) = 0;
            }
            else if (DAT_0209a040 == 0x02) {
              *(undefined4 *)(puVar23 + 0x24) = 1;
            }
            else if (DAT_0209a040 == 0x03) {
              *(undefined4 *)(puVar23 + 0x24) = 2;
            }
          }
        }
        if ((DAT_0221e400 == 1 || DAT_0221e400 == 0x11) || DAT_0221e400 == 0x21)
        {
          iVar27 = 0;
          do {
            puVar23[iVar27] = 0xff;
            iVar27 = iVar27 + 1;
          } while (iVar27 < 0x20);
          FUN_021c2cb8(uVar28 & 0xff,DAT_0221e4e7);
          if ((&DAT_0221e4e4)[uVar20] != 0x00) {
            puVar23[200] = (&DAT_0221e4e4)[uVar20];
          }
        }
        if (DAT_0221e400 == 1) {
          uVar3 = *(ushort *)(puVar23 + 0x20);
          if (uVar3 < 0xaf) {
            if (uVar3 == 0xae) goto LAB_021c1e00;
switchD_021c1dd4_default:
            puVar23[0x1d8] = 0x32;
          }
          else {
            switch(uVar3) {
            case 0x150:
              break;
            case 0x151:
              break;
            case 0x152:
              break;
            case 0x153:
              break;
            case 0x154:
              break;
            case 0x155:
              break;
            case 0x156:
              break;
            case 0x157:
              break;
            case 0x158:
              break;
            default:
              goto switchD_021c1dd4_default;
            }
LAB_021c1e00:
            puVar23[0x1d8] = 0;
          }
        }
        uVar20 = (uint)DAT_0221e403;
        uVar28 = uVar28 + 1;
        puVar23 = puVar23 + 0x1f8;
      } while ((int)uVar28 < (int)(uVar20 + DAT_0221e405));
    }
  }
  else {
    uVar20 = (uint)DAT_0221e403;
    DAT_0221e405 = 1;
    if (uVar20 < uVar20 + 1) {
      puVar23 = &DAT_0221d438 + uVar20 * 0x1f8;
      uVar28 = uVar20;
      do {
        FUN_021c0854(uVar28,(&DAT_0221e8c4)[uVar28 - uVar20]);
        FUN_021e0d08(uVar28 & 0xff,0xa9);
        iVar27 = FUN_02047dd8(*(undefined2 *)(puVar23 + 0x20));
        puVar23[0x22] = (byte)*(undefined2 *)(iVar27 + 4) & 0xf;
        puVar23[0x23] = (char)((*(ushort *)(iVar27 + 4) & 0xff) >> 4);
        FUN_021c2940(uVar28 & 0xff);
        *(undefined4 *)(puVar23 + 0xc4) = 0;
        FUN_021c2624(uVar28 & 0xffff);
        iVar19 = 0;
        do {
          iVar26 = iVar19 + 1;
          puVar23[iVar19 + 0x10a] = puVar23[iVar19 + 0xec];
          puVar23[iVar19 + 0x1ae] = puVar23[iVar19 + 0xec];
          iVar19 = iVar26;
        } while (iVar26 < 0x1e);
        puVar23[0x1d0] = local_3c[*(byte *)(iVar27 + 0x56)];
        FUN_021c2cf4(uVar28 & 0xff);
        bVar11 = DAT_0221e400;
        puVar23[0x1cf] = 1;
        if (bVar11 < 2) {
          if (DAT_0209a040 == 0x01) {
            *(undefined4 *)(puVar23 + 0x24) = 0;
          }
          else if (DAT_0209a040 == 0x02) {
            *(undefined4 *)(puVar23 + 0x24) = 1;
          }
          else if (DAT_0209a040 == 0x03) {
            *(undefined4 *)(puVar23 + 0x24) = 2;
          }
        }
        uVar20 = (uint)DAT_0221e403;
        uVar18 = (uint)DAT_0221e405;
        uVar17 = uVar28 & 3;
        uVar28 = uVar28 + 1;
        (&DAT_0221e3f8)[uVar17] = *(undefined2 *)(puVar23 + 0x20);
        puVar23 = puVar23 + 0x1f8;
      } while ((int)uVar28 < (int)(uVar20 + uVar18));
    }
  }
  uVar13 = DAT_0208bc56;
  if (DAT_0208b984 != 0) {
    uVar20 = (uint)DAT_0221e402;
    uVar28 = (uint)DAT_0221e403;
    (&DAT_0221d458)[uVar20 * 0xfc] = DAT_0208bc54;
    uVar5 = DAT_0208bc58;
    (&DAT_0221d458)[(uVar20 + 1) * 0xfc] = uVar13;
    uVar3 = DAT_0208bc5a;
    (&DAT_0221d458)[(uVar20 + 2) * 0xfc] = uVar5;
    (&DAT_0221d458)[uVar28 * 0xfc] = uVar3;
    (&DAT_0221d458)[(uVar28 + 1) * 0xfc] = DAT_0208bc5c;
    (&DAT_0221d458)[(uVar28 + 2) * 0xfc] = DAT_0208bc5e;
    DAT_0221e404 = (byte)DAT_0208bc60;
    DAT_0221e405 = (byte)DAT_0208bc62;
  }
  uVar20 = (uint)DAT_0221e403;
  if (uVar20 < uVar20 + DAT_0221e405) {
    puVar23 = &DAT_0221d438 + uVar20 * 0x1f8;
    do {
      FUN_0203ae60(*(undefined2 *)(puVar23 + 0x20));
      uVar20 = uVar20 + 1;
      puVar23 = puVar23 + 0x1f8;
    } while ((int)uVar20 < (int)((uint)DAT_0221e403 + (uint)DAT_0221e405));
  }
  FUN_021c2d6c();
  FUN_021c2e44();
  bVar11 = DAT_0221e400;
  puVar23 = &DAT_0221d438;
  iVar19 = 0;
  do {
    if (*(int *)(puVar23 + 0xc4) != 0) {
      if (bVar11 == 1) {
        *(short *)(puVar23 + 0x1da) = *(short *)(puVar23 + 0x98) * 3;
      }
      else {
        *(short *)(puVar23 + 0x1da) = *(short *)(puVar23 + 0x98);
      }
    }
    iVar19 = iVar19 + 1;
    puVar23 = puVar23 + 0x1f8;
  } while (iVar19 < 8);
  DAT_0221e464 = 0;
  DAT_0221e466 = 0;
  DAT_0221e4e9 = 0xff;
  DAT_0221e4ec = 0;
  DAT_0221e4f0 = 0;
  return;
}
