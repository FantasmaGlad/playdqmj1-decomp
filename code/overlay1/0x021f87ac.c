#pragma pseudocode raw

void FUN_021f87ac(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint local_50;
  uint local_4c;
  undefined1 *local_40;
  undefined1 *local_3c;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar10 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar10 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar15 = (uint)bVar2 + (uint)bVar10;
  uVar9 = 0xff;
  bVar10 = 99;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  iVar11 = 0;
  local_4c = (uint)DAT_0221e402;
  uVar12 = 0;
  if (uVar6 == local_4c) {
    local_4c = (uint)DAT_0221e403;
  }
  if (local_4c < uVar15) {
    puVar14 = &DAT_0221d438 + local_4c * 0x1f8;
    local_40 = &DAT_0221d438 + local_4c * 0x1f8 + iVar5;
    do {
      if ((puVar14[0x82] == 0x00) && (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0))
      {
        bVar2 = puVar14[0x1eb];
        if ((bVar2 & 0x3f) >> 5 == 0) {
          bVar3 = puVar14[0x1dd];
          if (((((bVar3 & 0xf) >> 3 == 0) && ((bVar2 & 0x7f) >> 6 == 0)) &&
              ((bVar3 & 3) >> 1 == 0)) &&
             ((((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar3))
               && ((-1 < (char)bVar2 &&
                   ((((byte)puVar14[0x1ec] & 0x3f) >> 4 == 0 &&
                    (((byte)puVar14[0x1df] & 0x1f) >> 4 == 0)))))) &&
              ((bVar2 = local_40[99], bVar2 < 5 &&
               ((*(ushort *)(puVar14 + 0xa2) != 0 &&
                (-2 < ((int)(char)puVar14[0x1e4] << 0x18) >> 0x1c)))))))) {
            uVar7 = (uint)*(ushort *)(puVar14 + 0x9e);
            iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar14 + 0xa2) * 2) *
                         0x10000) >> 0x10;
            bVar4 = bVar2 <= bVar10 && bVar10 != bVar2 || uVar9 == 0xff;
            if ((bVar10 <= bVar2) && (bVar10 == bVar2)) {
              bVar4 = iVar11 < iVar1 || bVar4;
              if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
                bVar4 = (int)uVar12 < (int)uVar7 || bVar4;
                if (((int)uVar7 <= (int)uVar12) &&
                   ((uVar12 == uVar7 &&
                    (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
                  bVar4 = true;
                }
              }
            }
            if (bVar4) {
              uVar12 = (uint)*(short *)(puVar14 + 0x9e);
              uVar9 = local_4c & 0xff;
              iVar11 = iVar1;
              bVar10 = bVar2;
            }
          }
        }
      }
      puVar14 = puVar14 + 0x1f8;
      local_40 = local_40 + 0x1f8;
      local_4c = local_4c + 1;
    } while ((int)local_4c < (int)uVar15);
  }
  if (uVar9 == 0xff) {
    local_50 = (uint)DAT_0221e402;
    if (uVar6 == local_50) {
      local_50 = (uint)DAT_0221e403;
    }
    if (local_50 < uVar15) {
      puVar14 = &DAT_0221d438 + local_50 * 0x1f8;
      local_3c = &DAT_0221d438 + local_50 * 0x1f8 + iVar5;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar14[0x1dd] && (bVar2 = local_3c[99], bVar2 < 5)))))
           ) {
          uVar7 = (uint)*(ushort *)(puVar14 + 0x9e);
          iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar14 + 0xa2) * 2) *
                       0x10000) >> 0x10;
          bVar4 = bVar2 <= bVar10 && bVar10 != bVar2 || uVar9 == 0xff;
          if ((bVar10 <= bVar2) && (bVar10 == bVar2)) {
            bVar4 = iVar11 < iVar1 || bVar4;
            if ((iVar1 <= iVar11) && (iVar11 == iVar1)) {
              bVar4 = (int)uVar12 < (int)uVar7 || bVar4;
              if ((((int)uVar7 <= (int)uVar12) && (uVar12 == uVar7)) &&
                 (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                bVar4 = true;
              }
            }
          }
          if (bVar4) {
            uVar12 = (uint)*(short *)(puVar14 + 0x9e);
            uVar9 = local_50 & 0xff;
            iVar11 = iVar1;
            bVar10 = bVar2;
          }
        }
        puVar14 = puVar14 + 0x1f8;
        local_3c = local_3c + 0x1f8;
        local_50 = local_50 + 1;
      } while ((int)local_50 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar5;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             ((((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0 &&
              ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
               (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)))))) &&
            ((byte)puVar13[99] < 5)) &&
           (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar5;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (-1 < (char)puVar14[0x1dd])))) &&
           (((byte)puVar13[99] < 5 &&
            (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar5;
      do {
        if (((puVar14[0x82] == 0x00) &&
            (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0 &&
             (((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar14[0x1dd])) && ((byte)puVar13[99] < 5)))) &&
            (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar5;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             ((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
              (-1 < (char)puVar14[0x1dd])))))) &&
           (((byte)puVar13[99] < 5 &&
            (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  if (uVar9 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((-1 < (char)puVar14[0x1dd] &&
            (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar12 & 0xff;
        }
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar5;
      uVar6 = 0xff;
      do {
        if (((puVar14[0x82] == 0x00) &&
            (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
            ((((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar14[0x1dd])) && ((byte)puVar13[99] < 5)) &&
             (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar6 == 0xff))))))
        {
          uVar6 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar6;
        uVar9 = uVar9 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
