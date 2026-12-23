#pragma pseudocode raw

void FUN_021f9504(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint local_50;
  undefined1 *local_44;
  undefined1 *local_40;
  
  uVar7 = param_1 & 4;
  if (uVar7 == DAT_0221e402) {
    bVar11 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar11 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar16 = (uint)bVar1 + (uint)bVar11;
  uVar10 = 0xff;
  bVar11 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  iVar12 = 0;
  uVar17 = (uint)DAT_0221e402;
  uVar13 = 0;
  if (uVar7 == uVar17) {
    uVar17 = (uint)DAT_0221e403;
  }
  if (uVar17 < uVar16) {
    puVar14 = &DAT_0221d438 + uVar17 * 0x1f8;
    local_44 = &DAT_0221d438 + uVar17 * 0x1f8 + iVar4;
    do {
      if ((puVar14[0x82] == 0x00) && (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0))
      {
        bVar1 = puVar14[0x1eb];
        if ((bVar1 & 0x3f) >> 5 == 0) {
          bVar2 = puVar14[0x1dd];
          if (((((bVar2 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
              ((bVar2 & 3) >> 1 == 0)) &&
             ((((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar2))
               && ((-1 < (char)bVar1 &&
                   ((((byte)puVar14[0x1ec] & 0x3f) >> 4 == 0 &&
                    (((byte)puVar14[0x1df] & 0x1f) >> 4 == 0)))))) &&
              ((byte)local_44[99] < 5)))) {
            iVar5 = FUN_021e244c(uVar17 & 0xff);
            uVar6 = 0;
            if (iVar5 != 0) {
              uVar6 = (uint)*(ushort *)(puVar14 + 0xa4);
            }
            if ((iVar5 != 0 && uVar6 != 0) &&
               (-2 < ((int)(char)puVar14[0x1e5] << 0x18) >> 0x1c)) {
              bVar1 = local_44[99];
              uVar8 = (uint)*(ushort *)(puVar14 + 0x9a);
              iVar5 = (int)((uVar8 + uVar6 * 2) * 0x10000) >> 0x10;
              bVar3 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
              if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
                bVar3 = iVar12 < iVar5 || bVar3;
                if ((iVar5 <= iVar12) && (iVar12 == iVar5)) {
                  bVar3 = (int)uVar13 < (int)uVar8 || bVar3;
                  if (((int)uVar8 <= (int)uVar13) &&
                     ((uVar13 == uVar8 &&
                      (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))) {
                    bVar3 = true;
                  }
                }
              }
              if (bVar3) {
                uVar13 = (uint)*(short *)(puVar14 + 0x9a);
                uVar10 = uVar17 & 0xff;
                iVar12 = iVar5;
                bVar11 = bVar1;
              }
            }
          }
        }
      }
      uVar17 = uVar17 + 1;
      local_44 = local_44 + 0x1f8;
      puVar14 = puVar14 + 0x1f8;
    } while ((int)uVar17 < (int)uVar16);
  }
  if (uVar10 == 0xff) {
    local_50 = (uint)DAT_0221e402;
    if (uVar7 == local_50) {
      local_50 = (uint)DAT_0221e403;
    }
    if (local_50 < uVar16) {
      puVar14 = &DAT_0221d438 + local_50 * 0x1f8;
      local_40 = &DAT_0221d438 + local_50 * 0x1f8 + iVar4;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
           (((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar14[0x1dd] && (bVar1 = local_40[99], bVar1 < 5)))))
           ) {
          uVar17 = (uint)*(ushort *)(puVar14 + 0x9a);
          iVar5 = (int)((uVar17 + (uint)*(ushort *)(puVar14 + 0xa4) * 2) *
                       0x10000) >> 0x10;
          bVar3 = bVar1 <= bVar11 && bVar11 != bVar1 || uVar10 == 0xff;
          if ((bVar11 <= bVar1) && (bVar11 == bVar1)) {
            bVar3 = iVar12 < iVar5 || bVar3;
            if ((iVar5 <= iVar12) && (iVar12 == iVar5)) {
              bVar3 = (int)uVar13 < (int)uVar17 || bVar3;
              if ((((int)uVar17 <= (int)uVar13) && (uVar13 == uVar17)) &&
                 (uVar17 = FUN_02035830(), (uVar17 & 1) != 0)) {
                bVar3 = true;
              }
            }
          }
          if (bVar3) {
            uVar13 = (uint)*(short *)(puVar14 + 0x9a);
            uVar10 = local_50 & 0xff;
            iVar12 = iVar5;
            bVar11 = bVar1;
          }
        }
        puVar14 = puVar14 + 0x1f8;
        local_40 = local_40 + 0x1f8;
        local_50 = local_50 + 1;
      } while ((int)local_50 < (int)uVar16);
    }
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar16) {
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             ((((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0 &&
              ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
               (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)))))) &&
            ((byte)puVar15[99] < 5)) &&
           (uVar17 = FUN_02035830(), (uVar17 & 1) != 0 || uVar10 == 0xff)) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar13 < (int)uVar16);
    }
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar16) {
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (-1 < (char)puVar14[0x1dd])))) &&
           (((byte)puVar15[99] < 5 &&
            (uVar17 = FUN_02035830(), (uVar17 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar13 < (int)uVar16);
    }
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar16) {
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if (((puVar14[0x82] == 0x00) &&
            (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0 &&
             (((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar14[0x1dd])) && ((byte)puVar15[99] < 5)))) &&
            (uVar17 = FUN_02035830(), (uVar17 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar13 < (int)uVar16);
    }
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar16) {
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             ((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
              (-1 < (char)puVar14[0x1dd])))))) &&
           (((byte)puVar15[99] < 5 &&
            (uVar17 = FUN_02035830(), (uVar17 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar13 < (int)uVar16);
    }
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar16) {
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8;
      do {
        if (((((puVar14[0x82] == 0x00) &&
              (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar14[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((-1 < (char)puVar14[0x1dd] &&
            (uVar17 = FUN_02035830(), (uVar17 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar13 < (int)uVar16);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar7 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar16) {
      puVar14 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar15 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      uVar7 = 0xff;
      do {
        if (((puVar14[0x82] == 0x00) &&
            (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar14[0x1dd] & 0xf) >> 3 == 0 &&
            ((((((byte)puVar14[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar14[0x1dd])) && ((byte)puVar15[99] < 5)) &&
             (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff))))))
        {
          uVar7 = uVar10 & 0xff;
        }
        uVar9 = (undefined1)uVar7;
        uVar10 = uVar10 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar10 < (int)uVar16);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
