#pragma pseudocode raw

void FUN_021feb6c(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  uint local_50;
  uint local_4c;
  undefined1 *local_3c;
  undefined1 *local_38;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar9 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar9 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar14 = (uint)bVar1 + (uint)bVar9;
  uVar8 = 0xff;
  iVar2 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar10 = 0;
  local_4c = (uint)DAT_0221e402;
  uVar11 = 0;
  bVar9 = 8;
  if (uVar4 == local_4c) {
    local_4c = (uint)DAT_0221e403;
  }
  if (local_4c < uVar14) {
    puVar13 = &DAT_0221d438 + local_4c * 0x1f8;
    local_3c = &DAT_0221d438 + local_4c * 0x1f8 + iVar2;
    do {
      if (((puVar13[0x82] == 0x00) && (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0))
         && (bVar1 = local_3c[99], bVar1 < 5)) {
        iVar5 = (int)(char)puVar13[0x1e2] << 0x18;
        bVar15 = iVar5 >> 0x1c == -2;
        if (bVar15) {
          iVar5 = (int)(char)puVar13[0x1e3] << 0x18;
        }
        bVar16 = iVar5 >> 0x1c == -2;
        bVar17 = bVar15 && bVar16;
        if (bVar15 && bVar16) {
          bVar17 = ((int)(char)puVar13[0x1e4] << 0x18) >> 0x1c == -2;
        }
        if ((!bVar17) || (((int)(char)puVar13[0x1e5] << 0x18) >> 0x1c != -2)) {
          uVar6 = (uint)*(ushort *)(puVar13 + 0x9e);
          uVar3 = (uint)*(ushort *)(puVar13 + 0xa4) +
                  (uint)*(ushort *)(puVar13 + 0xa2) +
                  (uint)*(ushort *)(puVar13 + 0xa0) +
                  uVar6 + (uint)*(ushort *)(puVar13 + 0x96) * 2;
          bVar15 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
          if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
            bVar15 = uVar10 < uVar3 || bVar15;
            if ((uVar3 <= uVar10) && (uVar10 == uVar3)) {
              bVar15 = (int)uVar11 < (int)uVar6 || bVar15;
              if (((int)uVar6 <= (int)uVar11) &&
                 ((uVar11 == uVar6 && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)
                  ))) {
                bVar15 = true;
              }
            }
          }
          if (bVar15) {
            uVar11 = (uint)*(short *)(puVar13 + 0x9e);
            uVar8 = local_4c & 0xff;
            uVar10 = uVar3;
            bVar9 = bVar1;
          }
        }
      }
      puVar13 = puVar13 + 0x1f8;
      local_3c = local_3c + 0x1f8;
      local_4c = local_4c + 1;
    } while ((int)local_4c < (int)uVar14);
  }
  if (uVar8 == 0xff) {
    local_50 = (uint)DAT_0221e402;
    if (uVar4 == local_50) {
      local_50 = (uint)DAT_0221e403;
    }
    if (local_50 < uVar14) {
      puVar13 = &DAT_0221d438 + local_50 * 0x1f8;
      local_38 = &DAT_0221d438 + local_50 * 0x1f8 + iVar2;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (bVar1 = local_38[99], bVar1 < 5)) {
          uVar6 = (uint)*(ushort *)(puVar13 + 0x9e);
          bVar15 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
          uVar3 = (uint)*(ushort *)(puVar13 + 0xa4) +
                  (uint)*(ushort *)(puVar13 + 0xa2) +
                  (uint)*(ushort *)(puVar13 + 0xa0) +
                  uVar6 + (uint)*(ushort *)(puVar13 + 0x96) * 2;
          if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
            bVar15 = uVar10 < uVar3 || bVar15;
            if ((uVar3 <= uVar10) && (uVar10 == uVar3)) {
              bVar15 = (int)uVar11 < (int)uVar6 || bVar15;
              if ((((int)uVar6 <= (int)uVar11) && (uVar11 == uVar6)) &&
                 (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                bVar15 = true;
              }
            }
          }
          if (bVar15) {
            uVar11 = (uint)*(short *)(puVar13 + 0x9e);
            uVar8 = local_50 & 0xff;
            uVar10 = uVar3;
            bVar9 = bVar1;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        local_38 = local_38 + 0x1f8;
        local_50 = local_50 + 1;
      } while ((int)local_50 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar2;
      do {
        if (((puVar13[0x82] == 0x00) && ((byte)puVar12[99] < 5)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  uVar7 = (undefined1)uVar8;
  if (uVar8 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar8 = FUN_02035830(), (uVar8 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar10 & 0xff;
        }
        uVar7 = (undefined1)uVar4;
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar7;
  return;
}
