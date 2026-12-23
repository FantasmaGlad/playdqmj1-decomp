#pragma pseudocode raw

void FUN_021fca94(uint param_1)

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
  byte bVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint local_48;
  uint local_44;
  undefined1 *local_38;
  undefined1 *local_34;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar9 = DAT_0221e405;
    bVar10 = DAT_0221e403;
  }
  else {
    bVar9 = DAT_0221e404;
    bVar10 = DAT_0221e402;
  }
  uVar14 = (uint)bVar10 + (uint)bVar9;
  uVar8 = 0xff;
  bVar9 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  bVar10 = 0;
  local_44 = (uint)DAT_0221e402;
  uVar11 = 0;
  if (uVar6 == local_44) {
    local_44 = (uint)DAT_0221e403;
  }
  if (local_44 < uVar14) {
    puVar13 = &DAT_0221d438 + local_44 * 0x1f8;
    local_38 = &DAT_0221d438 + local_44 * 0x1f8 + iVar4;
    do {
      if ((((puVar13[0x82] == 0x00) && (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)) &&
         (bVar2 = local_38[99], bVar2 < 5)) {
        bVar1 = puVar13[500] & 7;
        bVar3 = bVar2 <= bVar9 && bVar9 != bVar2 || uVar8 == 0xff;
        if ((bVar9 <= bVar2) && (bVar9 == bVar2)) {
          bVar3 = bVar10 < bVar1 || bVar3;
          if ((bVar10 >= bVar1) && (bVar10 == bVar1)) {
            uVar5 = (uint)*(ushort *)(puVar13 + 0x96);
            bVar3 = (int)uVar11 < (int)uVar5 || bVar3;
            if ((((int)uVar5 <= (int)uVar11) && (uVar11 == uVar5)) &&
               (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
              bVar3 = true;
            }
          }
        }
        if (bVar3) {
          uVar11 = (uint)*(short *)(puVar13 + 0x96);
          uVar8 = local_44 & 0xff;
          bVar9 = bVar2;
          bVar10 = bVar1;
        }
      }
      puVar13 = puVar13 + 0x1f8;
      local_38 = local_38 + 0x1f8;
      local_44 = local_44 + 1;
    } while ((int)local_44 < (int)uVar14);
  }
  if (uVar8 == 0xff) {
    local_48 = (uint)DAT_0221e402;
    if (uVar6 == local_48) {
      local_48 = (uint)DAT_0221e403;
    }
    if (local_48 < uVar14) {
      puVar13 = &DAT_0221d438 + local_48 * 0x1f8;
      local_34 = &DAT_0221d438 + local_48 * 0x1f8 + iVar4;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (bVar2 = local_34[99], bVar2 < 5)) {
          bVar1 = puVar13[500] & 7;
          bVar3 = bVar2 <= bVar9 && bVar9 != bVar2 || uVar8 == 0xff;
          if ((bVar9 <= bVar2) && (bVar9 == bVar2)) {
            bVar3 = bVar10 < bVar1 || bVar3;
            if ((bVar10 >= bVar1) && (bVar10 == bVar1)) {
              uVar5 = (uint)*(ushort *)(puVar13 + 0x96);
              bVar3 = (int)uVar11 < (int)uVar5 || bVar3;
              if ((((int)uVar5 <= (int)uVar11) && (uVar11 == uVar5)) &&
                 (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
                bVar3 = true;
              }
            }
          }
          if (bVar3) {
            uVar11 = (uint)*(short *)(puVar13 + 0x96);
            uVar8 = local_48 & 0xff;
            bVar9 = bVar2;
            bVar10 = bVar1;
          }
        }
        puVar13 = puVar13 + 0x1f8;
        local_34 = local_34 + 0x1f8;
        local_48 = local_48 + 1;
      } while ((int)local_48 < (int)uVar14);
    }
  }
  if (uVar8 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar6 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar11 < (int)uVar14);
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
        if (((puVar13[0x82] == 0x00) && ((byte)puVar12[99] < 5)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar6 == 0xff)) {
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
