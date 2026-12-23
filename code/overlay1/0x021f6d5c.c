#pragma pseudocode raw

void FUN_021f6d5c(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint local_40;
  uint local_3c;
  undefined1 *local_30;
  undefined1 *local_2c;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar9 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar9 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar14 = (uint)bVar1 + (uint)bVar9;
  uVar8 = 0xff;
  bVar9 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar10 = 0;
  local_3c = (uint)DAT_0221e402;
  uVar11 = 0;
  if (uVar6 == local_3c) {
    local_3c = (uint)DAT_0221e403;
  }
  if (local_3c < uVar14) {
    puVar13 = &DAT_0221d438 + local_3c * 0x1f8;
    local_30 = &DAT_0221d438 + local_3c * 0x1f8 + iVar4;
    do {
      if ((puVar13[0x82] == 0x00) && (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0))
      {
        bVar1 = puVar13[0x1eb];
        if ((bVar1 & 0x3f) >> 5 == 0) {
          bVar2 = puVar13[0x1dd];
          if (((((bVar2 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
              ((bVar2 & 3) >> 1 == 0)) &&
             ((((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 && (-1 < (char)bVar2))
               && ((-1 < (char)bVar1 &&
                   ((((byte)puVar13[0x1ec] & 0x3f) >> 4 == 0 &&
                    (((byte)puVar13[0x1df] & 0x1f) >> 4 == 0)))))) &&
              (bVar1 = local_30[99], bVar1 < 5)))) {
            bVar3 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
            if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
              uVar5 = (uint)*(ushort *)(puVar13 + 0x9e);
              bVar3 = (int)uVar10 < (int)uVar5 || bVar3;
              if (((int)uVar5 <= (int)uVar10) && (uVar10 == uVar5)) {
                uVar5 = (uint)*(ushort *)(puVar13 + 0x96);
                bVar3 = uVar11 != uVar5 && (int)uVar5 <= (int)uVar11 || bVar3;
                if ((((int)uVar11 <= (int)uVar5) && (uVar11 == uVar5)) &&
                   (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                  bVar3 = true;
                }
              }
            }
            if (bVar3) {
              uVar10 = (uint)*(short *)(puVar13 + 0x9e);
              uVar11 = (uint)*(short *)(puVar13 + 0x96);
              uVar8 = local_3c & 0xff;
              bVar9 = bVar1;
            }
          }
        }
      }
      puVar13 = puVar13 + 0x1f8;
      local_30 = local_30 + 0x1f8;
      local_3c = local_3c + 1;
    } while ((int)local_3c < (int)uVar14);
  }
  if (uVar8 == 0xff) {
    local_40 = (uint)DAT_0221e402;
    if (uVar6 == local_40) {
      local_40 = (uint)DAT_0221e403;
    }
    if (local_40 < uVar14) {
      puVar13 = &DAT_0221d438 + local_40 * 0x1f8;
      local_2c = &DAT_0221d438 + local_40 * 0x1f8 + iVar4;
      do {
        if (((((puVar13[0x82] == 0x00) &&
              (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
             ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
              ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
               (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)))))) &&
            (-1 < (char)puVar13[0x1dd])) && (bVar1 = local_2c[99], bVar1 < 5)) {
          bVar3 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
          if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
            uVar5 = (uint)*(ushort *)(puVar13 + 0x9e);
            bVar3 = (int)uVar10 < (int)uVar5 || bVar3;
            if (((int)uVar5 <= (int)uVar10) && (uVar10 == uVar5)) {
              uVar5 = (uint)*(ushort *)(puVar13 + 0x96);
              bVar3 = uVar11 != uVar5 && (int)uVar5 <= (int)uVar11 || bVar3;
              if ((((int)uVar11 <= (int)uVar5) && (uVar11 == uVar5)) &&
                 (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                bVar3 = true;
              }
            }
          }
          if (bVar3) {
            uVar10 = (uint)*(short *)(puVar13 + 0x9e);
            uVar11 = (uint)*(short *)(puVar13 + 0x96);
            uVar8 = local_40 & 0xff;
            bVar9 = bVar1;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        local_2c = local_2c + 0x1f8;
        local_40 = local_40 + 1;
      } while ((int)local_40 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar6 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
             ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
              (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)))))) &&
           (((byte)puVar12[99] < 5 &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar6 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      do {
        if (((((puVar13[0x82] == 0x00) &&
              (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
             (-1 < (char)puVar13[0x1dd])))) &&
           (((byte)puVar12[99] < 5 &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar6 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
             (((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar13[0x1dd])) && ((byte)puVar12[99] < 5)))) &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar6 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar4;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
             ((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 &&
              (-1 < (char)puVar13[0x1dd])))))) &&
           (((byte)puVar12[99] < 5 &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar6 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      do {
        if (((((puVar13[0x82] == 0x00) &&
              (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
             (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((-1 < (char)puVar13[0x1dd] &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar8 == 0xff)))) {
          uVar8 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  uVar7 = (undefined1)uVar8;
  if (uVar8 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar6 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar12 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar4;
      uVar6 = 0xff;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
            ((((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 &&
               (-1 < (char)puVar13[0x1dd])) && ((byte)puVar12[99] < 5)) &&
             (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar6 == 0xff))))))
        {
          uVar6 = uVar8 & 0xff;
        }
        uVar7 = (undefined1)uVar6;
        uVar8 = uVar8 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar8 < (int)uVar14);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar7;
  return;
}
