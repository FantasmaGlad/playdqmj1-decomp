#pragma pseudocode raw

void FUN_02200d98(uint param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char cVar14;
  char cVar15;
  
  puVar4 = (undefined1 *)(param_1 & 4);
  if (puVar4 == (undefined1 *)(uint)DAT_0221e402) {
    bVar10 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar10 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  puVar13 = (undefined1 *)((uint)bVar1 + (uint)bVar10);
  uVar9 = 0xff;
  puVar12 = (undefined1 *)(uint)DAT_0221e402;
  bVar10 = 0xff;
  puVar5 = puVar4;
  if (puVar4 == puVar12) {
    puVar5 = &DAT_0221e400;
  }
  iVar11 = 0;
  if (puVar4 == puVar12) {
    puVar12 = (undefined1 *)(uint)(byte)puVar5[3];
  }
  if (puVar12 < puVar13) {
    puVar5 = &DAT_0221d438 + (int)puVar12 * 0x1f8;
    iVar3 = param_1 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
        if ((uVar6 & 1) == 0) {
          iVar7 = FUN_021884ac(param_1,(uint)puVar12 & 0xff,
                               (&DAT_0221d5d7)[iVar3]);
        }
        else {
          iVar7 = FUN_02187984(param_1,(uint)puVar12 & 0xff,
                               (&DAT_0221d5d7)[iVar3]);
        }
        iVar7 = (int)(((uint)*(ushort *)(puVar5 + 0x96) - iVar7) * 0x10000) >>
                0x10;
        uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
        if ((uVar6 & 1) == 0) {
          FUN_02188824(param_1,(uint)puVar12 & 0xff,(&DAT_0221d5d7)[iVar3]);
        }
        else {
          FUN_02187f1c(param_1,(uint)puVar12 & 0xff,(&DAT_0221d5d7)[iVar3]);
        }
        if ((((((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar5[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar5[0x1dd] & 0xf) >> 3 == 0)) &&
           (((puVar5[0x1dd] & 1) == 0 && (0 < iVar7)))) {
          cVar14 = uVar9 == 0xff;
          cVar2 = puVar5[0xdd];
          cVar15 = 0x00;
          if (cVar2 == 0x00) {
            cVar15 = puVar5[0xde];
          }
          if (cVar2 != 0x00 || cVar15 != 0x00) {
            if (((cVar2 != 0x00) && ((byte)puVar5[0xdf] < bVar10)) ||
               ((puVar5[0xde] != 0x00 && ((byte)puVar5[0xe0] < bVar10)))) {
              cVar14 = true;
            }
            if ((((cVar2 == 0x00) || ((byte)puVar5[0xdf] <= bVar10)) ||
                (puVar5[0xde] == 0x00)) || ((byte)puVar5[0xe0] <= bVar10)) {
              if (iVar11 < iVar7) {
                cVar14 = true;
              }
              if ((iVar11 == iVar7) &&
                 (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                cVar14 = true;
              }
            }
          }
          if ((bool)cVar14 != false) {
            cVar2 = puVar5[0xdd];
            uVar9 = (uint)puVar12 & 0xff;
            if (cVar2 == 0x00) {
              cVar14 = puVar5[0xde];
            }
            if (cVar2 == 0x00 && cVar14 == 0x00) {
              bVar10 = 0xff;
            }
            else if ((cVar2 == 0x00) || (puVar5[0xde] != 0x00)) {
              if ((cVar2 == 0x00) && (puVar5[0xde] != 0x00)) {
                bVar10 = puVar5[0xe0];
              }
              else {
                bVar10 = puVar5[0xdf];
                if ((byte)puVar5[0xe0] <= (byte)puVar5[0xdf]) {
                  bVar10 = puVar5[0xe0];
                }
              }
            }
            else {
              bVar10 = puVar5[0xdf];
            }
            iVar11 = iVar7;
          }
        }
      }
      puVar5 = puVar5 + 0x1f8;
      puVar12 = puVar12 + 1;
    } while ((int)puVar12 < (int)puVar13);
  }
  if (uVar9 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 == puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < puVar13) {
      puVar12 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      iVar3 = param_1 * 0x1f8;
      do {
        if (puVar12[0x82] == 0x00) {
          uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar3]);
          if ((uVar6 & 1) == 0) {
            iVar7 = FUN_021884ac(param_1,(uint)puVar5 & 0xff,
                                 (&DAT_0221d5d7)[iVar3]);
          }
          else {
            iVar7 = FUN_02187984(param_1,(uint)puVar5 & 0xff,
                                 (&DAT_0221d5d7)[iVar3]);
          }
          uVar6 = (uint)(byte)puVar12[0x1ea];
          iVar7 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar7) * 0x10000)
                  >> 0x10;
          if (((uVar6 & 0x1f) >> 4 == 0) &&
             (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) {
            cVar15 = uVar9 == 0xff;
            cVar2 = puVar12[0xdd];
            if (cVar2 == 0x00) {
              uVar6 = (uint)(byte)puVar12[0xde];
            }
            if (cVar2 != 0x00 || uVar6 != 0) {
              if (((cVar2 != 0x00) && ((byte)puVar12[0xdf] < bVar10)) ||
                 ((puVar12[0xde] != 0x00 && ((byte)puVar12[0xe0] < bVar10)))) {
                cVar15 = true;
              }
              if ((((cVar2 == 0x00) || ((byte)puVar12[0xdf] <= bVar10)) ||
                  (puVar12[0xde] == 0x00)) || ((byte)puVar12[0xe0] <= bVar10)) {
                if (iVar11 < iVar7) {
                  cVar15 = true;
                }
                if ((iVar11 == iVar7) &&
                   (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                  cVar15 = true;
                }
              }
            }
            if ((bool)cVar15 != false) {
              cVar2 = puVar12[0xdd];
              uVar9 = (uint)puVar5 & 0xff;
              if (cVar2 == 0x00) {
                cVar15 = puVar12[0xde];
              }
              if (cVar2 == 0x00 && cVar15 == 0x00) {
                bVar10 = 0xff;
              }
              else if ((cVar2 == 0x00) || (puVar12[0xde] != 0x00)) {
                if ((cVar2 == 0x00) && (puVar12[0xde] != 0x00)) {
                  bVar10 = puVar12[0xe0];
                }
                else {
                  bVar10 = puVar12[0xdf];
                  if ((byte)puVar12[0xe0] <= (byte)puVar12[0xdf]) {
                    bVar10 = puVar12[0xe0];
                  }
                }
              }
              else {
                bVar10 = puVar12[0xdf];
              }
              iVar11 = iVar7;
            }
          }
        }
        puVar12 = puVar12 + 0x1f8;
        puVar5 = puVar5 + 1;
      } while ((int)puVar5 < (int)puVar13);
    }
  }
  if (uVar9 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 == puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < puVar13) {
      puVar12 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 != 0)) &&
           (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = (uint)puVar5 & 0xff;
        }
        puVar5 = puVar5 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)puVar5 < (int)puVar13);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    puVar5 = (undefined1 *)(uint)DAT_0221e402;
    if (puVar4 == puVar5) {
      puVar5 = (undefined1 *)(uint)DAT_0221e403;
    }
    if (puVar5 < puVar13) {
      puVar4 = &DAT_0221d438 + (int)puVar5 * 0x1f8;
      uVar9 = 0xff;
      do {
        if (((puVar4[0x82] == 0x00) && (((byte)puVar4[0x1eb] & 0x3f) >> 5 != 0))
           && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = (uint)puVar5 & 0xff;
        }
        uVar8 = (undefined1)uVar9;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 0x1f8;
      } while ((int)puVar5 < (int)puVar13);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
