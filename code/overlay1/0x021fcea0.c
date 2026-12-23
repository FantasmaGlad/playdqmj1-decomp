#pragma pseudocode raw

void FUN_021fcea0(uint param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint local_58;
  uint local_54;
  undefined1 *local_40;
  undefined1 *local_3c;
  
  uVar7 = param_1 & 4;
  if (uVar7 == DAT_0221e402) {
    bVar10 = DAT_0221e405;
    bVar11 = DAT_0221e403;
  }
  else {
    bVar10 = DAT_0221e404;
    bVar11 = DAT_0221e402;
  }
  uVar16 = (uint)bVar11 + (uint)bVar10;
  uVar9 = 0xff;
  bVar10 = 99;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  bVar11 = 0;
  local_54 = (uint)DAT_0221e402;
  iVar12 = 0;
  uVar13 = 0;
  if (uVar7 == local_54) {
    local_54 = (uint)DAT_0221e403;
  }
  if (local_54 < uVar16) {
    puVar15 = &DAT_0221d438 + local_54 * 0x1f8;
    local_40 = &DAT_0221d438 + local_54 * 0x1f8 + iVar5;
    do {
      if ((((puVar15[0x82] == 0x00) && (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar15[0x1de] & 0x1f) >> 4 == 0)) &&
         (((-1 < (char)puVar15[0x1dd] && (-1 < (char)puVar15[0x1eb])) &&
          ((((byte)puVar15[0x1ec] & 0x3f) >> 4 == 0 &&
           ((((byte)puVar15[0x1df] & 0x1f) >> 4 == 0 &&
            (bVar3 = local_40[99], bVar3 < 5)))))))) {
        uVar6 = (uint)*(ushort *)(puVar15 + 0x9e);
        bVar1 = puVar15[500] & 7;
        iVar2 = (int)((uVar6 + (uint)*(ushort *)(puVar15 + 0x96) * 2) * 0x10000)
                >> 0x10;
        bVar4 = bVar3 <= bVar10 && bVar10 != bVar3 || uVar9 == 0xff;
        if ((bVar10 <= bVar3) && (bVar10 == bVar3)) {
          bVar4 = bVar11 < bVar1 || bVar4;
          if ((bVar11 >= bVar1) && (bVar11 == bVar1)) {
            bVar4 = iVar12 < iVar2 || bVar4;
            if ((iVar2 <= iVar12) && (iVar12 == iVar2)) {
              bVar4 = (int)uVar13 < (int)uVar6 || bVar4;
              if ((((int)uVar6 <= (int)uVar13) && (uVar13 == uVar6)) &&
                 (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                bVar4 = true;
              }
            }
          }
        }
        if (bVar4) {
          uVar13 = (uint)*(short *)(puVar15 + 0x9e);
          uVar9 = local_54 & 0xff;
          iVar12 = iVar2;
          bVar10 = bVar3;
          bVar11 = bVar1;
        }
      }
      puVar15 = puVar15 + 0x1f8;
      local_40 = local_40 + 0x1f8;
      local_54 = local_54 + 1;
    } while ((int)local_54 < (int)uVar16);
  }
  if (uVar9 == 0xff) {
    local_58 = (uint)DAT_0221e402;
    if (uVar7 == local_58) {
      local_58 = (uint)DAT_0221e403;
    }
    if (local_58 < uVar16) {
      puVar15 = &DAT_0221d438 + local_58 * 0x1f8;
      local_3c = &DAT_0221d438 + local_58 * 0x1f8 + iVar5;
      do {
        if (((puVar15[0x82] == 0x00) &&
            (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
           (bVar3 = local_3c[99], bVar3 < 5)) {
          uVar6 = (uint)*(ushort *)(puVar15 + 0x9e);
          bVar1 = puVar15[500] & 7;
          iVar2 = (int)((uVar6 + (uint)*(ushort *)(puVar15 + 0x96) * 2) *
                       0x10000) >> 0x10;
          bVar4 = bVar3 <= bVar10 && bVar10 != bVar3 || uVar9 == 0xff;
          if ((bVar10 <= bVar3) && (bVar10 == bVar3)) {
            bVar4 = bVar11 < bVar1 || bVar4;
            if ((bVar11 >= bVar1) && (bVar11 == bVar1)) {
              bVar4 = iVar12 < iVar2 || bVar4;
              if ((iVar2 <= iVar12) && (iVar12 == iVar2)) {
                bVar4 = (int)uVar13 < (int)uVar6 || bVar4;
                if (((int)uVar6 <= (int)uVar13) &&
                   ((uVar13 == uVar6 &&
                    (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))) {
                  bVar4 = true;
                }
              }
            }
          }
          if (bVar4) {
            uVar13 = (uint)*(short *)(puVar15 + 0x9e);
            uVar9 = local_58 & 0xff;
            iVar12 = iVar2;
            bVar10 = bVar3;
            bVar11 = bVar1;
          }
        }
        puVar15 = puVar15 + 0x1f8;
        local_3c = local_3c + 0x1f8;
        local_58 = local_58 + 1;
      } while ((int)local_58 < (int)uVar16);
    }
  }
  if (uVar9 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar5;
      do {
        if (((puVar15[0x82] == 0x00) && ((byte)puVar14[99] < 5)) &&
           (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar15 = puVar15 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar13 < (int)uVar16);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar7 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar16) {
      puVar15 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar7 = 0xff;
      do {
        if (((puVar15[0x82] == 0x00) &&
            (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)) {
          uVar7 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar7;
        uVar9 = uVar9 + 1;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar9 < (int)uVar16);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
