#pragma pseudocode raw

void FUN_021ffcb8(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  bool bVar15;
  uint local_50;
  undefined1 *local_40;
  undefined1 *local_3c;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    local_50 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    local_50 = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  uVar8 = 0xff;
  bVar9 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  iVar10 = 0;
  uVar14 = (uint)DAT_0221e402;
  uVar11 = 0;
  bVar2 = false;
  if (uVar5 == uVar14) {
    uVar14 = (uint)DAT_0221e403;
  }
  if (uVar14 < local_50) {
    puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
    local_40 = &DAT_0221d438 + uVar14 * 0x1f8 + iVar3;
    do {
      if ((((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)) &&
           ((-1 < (char)puVar12[0x1dd] &&
            (((byte)puVar12[0x1df] & 0x1f) >> 4 == 0)))) &&
          (((byte)puVar12[0x1ee] & 0x1f) >> 4 == 0)) &&
         (((byte)local_40[99] < 5 &&
          (iVar4 = FUN_021e2504(uVar14 & 0xff), iVar4 != 0)))) {
        bVar15 = uVar8 == 0xff;
        bVar1 = local_40[99];
        uVar6 = (uint)*(ushort *)(puVar12 + 0xa2);
        iVar4 = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) * 0x10000)
                >> 0x10;
        if (bVar2) {
          if (((byte)puVar12[0x1f1] & 0x1f) >> 4 != 0) {
            bVar15 = bVar1 <= bVar9 && bVar9 != bVar1 || bVar15;
            if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
              bVar15 = iVar10 < iVar4 || bVar15;
              if ((iVar4 <= iVar10) && (iVar10 == iVar4)) {
                bVar15 = (int)uVar11 < (int)uVar6 || bVar15;
                if (((int)uVar6 <= (int)uVar11) && (uVar11 == uVar6)) {
                  uVar6 = FUN_02035830();
                  bVar15 = (uVar6 & 1) != 0 || bVar15;
                }
              }
            }
          }
        }
        else {
          if ((((&DAT_0221e441)[(int)uVar14 >> 2] & 0x40) != 0) &&
             (uVar14 == (byte)(&DAT_0221e446)[((int)uVar14 >> 2) * 2])) {
            bVar15 = true;
          }
          if (((byte)puVar12[0x1f1] & 0x1f) >> 4 != 0) {
            bVar15 = true;
          }
          if (bVar1 <= bVar9 && bVar9 != bVar1) {
            bVar15 = true;
          }
          if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
            if (iVar10 < iVar4) {
              bVar15 = true;
            }
            else if (iVar10 == iVar4) {
              if ((int)uVar11 < (int)uVar6) {
                bVar15 = true;
              }
              else if ((uVar11 == uVar6) &&
                      (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                bVar15 = true;
              }
            }
          }
        }
        if (bVar15) {
          uVar11 = (uint)*(short *)(puVar12 + 0xa2);
          uVar8 = uVar14 & 0xff;
          iVar10 = iVar4;
          bVar9 = bVar1;
          if (((byte)puVar12[0x1f1] & 0x1f) >> 4 != 0) {
            bVar2 = true;
          }
        }
      }
      uVar14 = uVar14 + 1;
      local_40 = local_40 + 0x1f8;
      puVar12 = puVar12 + 0x1f8;
    } while ((int)uVar14 < (int)local_50);
  }
  if (uVar8 == 0xff) {
    uVar14 = (uint)DAT_0221e402;
    bVar2 = false;
    if (uVar5 == uVar14) {
      uVar14 = (uint)DAT_0221e403;
    }
    if (uVar14 < local_50) {
      puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
      local_3c = &DAT_0221d438 + uVar14 * 0x1f8 + iVar3;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((byte)local_3c[99] < 5)) &&
           (iVar4 = FUN_021e2504(uVar14 & 0xff), iVar4 != 0)) {
          bVar15 = uVar8 == 0xff;
          bVar1 = local_3c[99];
          uVar6 = (uint)*(ushort *)(puVar12 + 0xa2);
          iVar4 = (int)((uVar6 + (uint)*(ushort *)(puVar12 + 0x9a) * 2) *
                       0x10000) >> 0x10;
          if (bVar2) {
            if (((byte)puVar12[0x1f1] & 0x1f) >> 4 != 0) {
              bVar15 = bVar1 <= bVar9 && bVar9 != bVar1 || bVar15;
              if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
                bVar15 = iVar10 < iVar4 || bVar15;
                if ((iVar4 <= iVar10) && (iVar10 == iVar4)) {
                  bVar15 = (int)uVar11 < (int)uVar6 || bVar15;
                  if (((int)uVar6 <= (int)uVar11) && (uVar11 == uVar6)) {
                    uVar6 = FUN_02035830();
                    bVar15 = (uVar6 & 1) != 0 || bVar15;
                  }
                }
              }
            }
          }
          else {
            if ((((&DAT_0221e441)[(int)uVar14 >> 2] & 0x40) != 0) &&
               (uVar14 == (byte)(&DAT_0221e446)[((int)uVar14 >> 2) * 2])) {
              bVar15 = true;
            }
            if (((byte)puVar12[0x1f1] & 0x1f) >> 4 != 0) {
              bVar15 = true;
            }
            if (bVar1 <= bVar9 && bVar9 != bVar1) {
              bVar15 = true;
            }
            if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
              if (iVar10 < iVar4) {
                bVar15 = true;
              }
              else if (iVar10 == iVar4) {
                if ((int)uVar11 < (int)uVar6) {
                  bVar15 = true;
                }
                else if ((uVar11 == uVar6) &&
                        (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                  bVar15 = true;
                }
              }
            }
          }
          if (bVar15) {
            uVar11 = (uint)*(short *)(puVar12 + 0xa2);
            uVar8 = uVar14 & 0xff;
            iVar10 = iVar4;
            bVar9 = bVar1;
            if (((byte)puVar12[0x1f1] & 0x1f) >> 4 != 0) {
              bVar2 = true;
            }
          }
        }
        uVar14 = uVar14 + 1;
        local_3c = local_3c + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar14 < (int)local_50);
    }
  }
  if (uVar8 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar5 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_50) {
      puVar12 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar3;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((byte)puVar13[99] < 5)) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar11 < (int)local_50);
    }
  }
  if (uVar8 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar5 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < local_50) {
      puVar12 = &DAT_0221d438 + uVar11 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar3;
      do {
        if (((puVar12[0x82] == 0x00) && ((byte)puVar13[99] < 5)) &&
           ((iVar10 = FUN_021e2504(uVar11 & 0xff), iVar10 != 0 &&
            (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar11 < (int)local_50);
    }
  }
  uVar7 = (undefined1)uVar8;
  if (uVar8 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar5 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < local_50) {
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((iVar10 = FUN_021e2504(uVar8 & 0xff), iVar10 != 0 &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar5 == 0xff)))) {
          uVar5 = uVar8 & 0xff;
        }
        uVar7 = (undefined1)uVar5;
        uVar8 = uVar8 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar8 < (int)local_50);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar7;
  return;
}
