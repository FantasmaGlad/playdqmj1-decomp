#pragma pseudocode raw

void FUN_021f00d4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  
  puVar5 = (undefined1 *)(param_1 & 4);
  if (puVar5 == (undefined1 *)(uint)DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  puVar14 = (undefined1 *)((uint)bVar2 + (uint)bVar1);
  iVar9 = 0;
  puVar13 = (undefined1 *)(uint)DAT_0221e402;
  uVar10 = 0;
  puVar6 = puVar5;
  if (puVar5 == puVar13) {
    puVar6 = &DAT_0221e400;
  }
  bVar4 = false;
  if (puVar5 == puVar13) {
    puVar13 = (undefined1 *)(uint)(byte)puVar6[3];
  }
  uVar12 = 0xff;
  if (puVar13 < puVar14) {
    puVar6 = &DAT_0221d438 + (int)puVar13 * 0x1f8;
    iVar3 = param_1 * 0x1f8;
    do {
      bVar15 = false;
      if (puVar6[0x82] == 0x00) {
        uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
        if ((uVar7 & 1) == 0) {
          iVar8 = FUN_021884ac(param_1,(uint)puVar13 & 0xff,
                               (&DAT_0221d5d7)[iVar3]);
        }
        else {
          iVar8 = FUN_02187984(param_1,(uint)puVar13 & 0xff,
                               (&DAT_0221d5d7)[iVar3]);
        }
        iVar8 = (int)(((uint)*(ushort *)(puVar6 + 0x96) - iVar8) * 0x10000) >>
                0x10;
        if (iVar8 < 1) {
          iVar8 = 0;
        }
        if (((byte)puVar6[0x1ea] & 0x1f) >> 4 == 0) {
          bVar1 = puVar6[0x1eb];
          if ((bVar1 & 0x3f) >> 5 == 0) {
            bVar2 = puVar6[0x1dd];
            if (((((((bVar2 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
                  ((bVar2 & 3) >> 1 == 0)) &&
                 ((((byte)puVar6[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar2))
                 )) && (-1 < (char)bVar1)) &&
               ((((byte)puVar6[0x1ec] & 0x3f) >> 4 == 0 &&
                (((byte)puVar6[0x1df] & 0x1f) >> 4 == 0)))) {
              bVar15 = uVar12 == 0xff;
              if (bVar4) {
                if (((byte)puVar6[0xbf] & 3) >> 1 != 0) {
                  bVar15 = iVar9 != iVar8 && iVar8 <= iVar9 || bVar15;
                  if ((iVar9 <= iVar8) && (iVar9 == iVar8)) {
                    uVar7 = (uint)*(ushort *)(puVar6 + 0x98);
                    bVar15 = (int)uVar10 < (int)uVar7 || bVar15;
                    if (((int)uVar7 <= (int)uVar10) && (uVar10 == uVar7)) {
                      uVar7 = FUN_02035830();
                      bVar15 = (uVar7 & 1) != 0 || bVar15;
                    }
                  }
                }
              }
              else {
                bVar15 = iVar9 != iVar8 && iVar8 <= iVar9 ||
                         (((byte)puVar6[0xbf] & 3) >> 1 != 0 || bVar15);
                if ((iVar9 <= iVar8) && (iVar9 == iVar8)) {
                  uVar7 = (uint)*(ushort *)(puVar6 + 0x98);
                  bVar15 = (int)uVar10 < (int)uVar7 || bVar15;
                  if (((int)uVar7 <= (int)uVar10) &&
                     ((uVar10 == uVar7 &&
                      (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
                    bVar15 = true;
                  }
                }
              }
            }
          }
        }
        if (bVar15) {
          uVar10 = (uint)*(short *)(puVar6 + 0x98);
          uVar12 = (uint)puVar13 & 0xff;
          iVar9 = iVar8;
          if (((byte)puVar6[0xbf] & 3) >> 1 != 0) {
            bVar4 = true;
          }
        }
      }
      puVar6 = puVar6 + 0x1f8;
      puVar13 = puVar13 + 1;
    } while ((int)puVar13 < (int)puVar14);
  }
  if (uVar12 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    bVar4 = false;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar14) {
      puVar13 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      iVar3 = param_1 * 0x1f8;
      do {
        bVar15 = false;
        if (puVar13[0x82] == 0x00) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,(uint)puVar6 & 0xff,
                                 (&DAT_0221d5d7)[iVar3]);
          }
          else {
            iVar8 = FUN_02187984(param_1,(uint)puVar6 & 0xff,
                                 (&DAT_0221d5d7)[iVar3]);
          }
          iVar8 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          if (((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar13[0x1dd] & 0xf) >> 3 == 0)) {
            bVar15 = uVar12 == 0xff;
            if (bVar4) {
              if (((byte)puVar13[0xbf] & 3) >> 1 != 0) {
                bVar15 = iVar9 != iVar8 && iVar8 <= iVar9 || bVar15;
                if ((iVar9 <= iVar8) && (iVar9 == iVar8)) {
                  uVar7 = (uint)*(ushort *)(puVar13 + 0x98);
                  bVar15 = (int)uVar10 < (int)uVar7 || bVar15;
                  if (((int)uVar7 <= (int)uVar10) && (uVar10 == uVar7)) {
                    uVar7 = FUN_02035830();
                    bVar15 = (uVar7 & 1) != 0 || bVar15;
                  }
                }
              }
            }
            else {
              bVar15 = iVar9 != iVar8 && iVar8 <= iVar9 ||
                       (((byte)puVar13[0xbf] & 3) >> 1 != 0 || bVar15);
              if ((iVar9 <= iVar8) && (iVar9 == iVar8)) {
                uVar7 = (uint)*(ushort *)(puVar13 + 0x98);
                bVar15 = (int)uVar10 < (int)uVar7 || bVar15;
                if (((int)uVar7 <= (int)uVar10) &&
                   ((uVar10 == uVar7 &&
                    (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
                  bVar15 = true;
                }
              }
            }
          }
          if (bVar15) {
            uVar10 = (uint)*(short *)(puVar13 + 0x98);
            uVar12 = (uint)puVar6 & 0xff;
            iVar9 = iVar8;
            if (((byte)puVar13[0xbf] & 3) >> 1 != 0) {
              bVar4 = true;
            }
          }
        }
        puVar13 = puVar13 + 0x1f8;
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < (int)puVar14);
    }
  }
  if (uVar12 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar14) {
      puVar13 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar12 == 0xff)) {
          uVar12 = (uint)puVar6 & 0xff;
        }
        puVar6 = puVar6 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)puVar6 < (int)puVar14);
    }
  }
  if (uVar12 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar14) {
      puVar13 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
            (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar12 == 0xff)))) {
          uVar12 = (uint)puVar6 & 0xff;
        }
        puVar6 = puVar6 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)puVar6 < (int)puVar14);
    }
  }
  uVar11 = (undefined1)uVar12;
  if (uVar12 == 0xff) {
    puVar6 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar5 == puVar6) {
      puVar6 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar6 < puVar14) {
      puVar5 = &DAT_0221d438 + (int)puVar6 * 0x1f8;
      uVar10 = 0xff;
      do {
        if (((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0))
           && ((((byte)puVar5[0x1dd] & 0xf) >> 3 == 0 &&
               (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar10 == 0xff))))
        {
          uVar10 = (uint)puVar6 & 0xff;
        }
        uVar11 = (undefined1)uVar10;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while ((int)puVar6 < (int)puVar14);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar11;
  return;
}
