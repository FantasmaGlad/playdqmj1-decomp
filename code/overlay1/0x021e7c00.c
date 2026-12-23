#pragma pseudocode raw

void FUN_021e7c00(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  byte bVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint local_48;
  uint local_44;
  int local_38;
  int local_34;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar13 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar13 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar15 = (uint)bVar1 + (uint)bVar13;
  iVar9 = 0;
  iVar10 = 0;
  uVar12 = 0xff;
  bVar13 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  local_44 = (uint)DAT_0221e402;
  if (uVar6 == local_44) {
    local_44 = (uint)DAT_0221e403;
  }
  if (local_44 < uVar15) {
    puVar14 = &DAT_0221d438 + local_44 * 0x1f8;
    puVar16 = &DAT_0221d438 + local_44 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar14[0x82] == 0x00) {
        if ((((((((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar14[0x1e9] & 0x1f) >> 4 == 0)) &&
              (((byte)puVar14[0x1de] & 0x1f) >> 4 == 0)) &&
             ((-1 < (char)puVar14[0x1dd] && (-1 < (char)puVar14[0x1eb])))) &&
            (((byte)puVar14[0x1ec] & 0x3f) >> 4 == 0)) &&
           ((bVar1 = puVar16[99], bVar1 < 5 &&
            (iVar8 = ((int)(char)puVar14[0x1e2] << 0x18) >> 0x1c, -2 < iVar8))))
        {
          iVar7 = (int)*(short *)(puVar14 + 0xa2);
          local_34 = (int)((iVar7 + ((uint)*(ushort *)(puVar14 + 0x9e) +
                                    (((int)(uint)*(ushort *)(puVar14 + 0x9e) >>
                                     2) * (iVar8 + 3)) / 2) * 2) * 0x10000) >>
                     0x10;
          bVar2 = bVar1 <= bVar13 && bVar13 != bVar1 || uVar12 == 0xff;
          if ((bVar13 <= bVar1) && (bVar13 == bVar1)) {
            bVar2 = iVar9 < local_34 || bVar2;
            if ((local_34 <= iVar9) && (iVar9 == local_34)) {
              bVar2 = iVar10 < iVar7 || bVar2;
              if ((iVar7 <= iVar10) &&
                 ((iVar10 == iVar7 && (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)
                  ))) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          bVar13 = puVar16[99];
          iVar10 = (int)*(short *)(puVar14 + 0xa2);
          uVar12 = local_44 & 0xff;
          iVar9 = local_34;
        }
      }
      puVar14 = puVar14 + 0x1f8;
      local_44 = local_44 + 1;
      puVar16 = puVar16 + 0x1f8;
    } while ((int)local_44 < (int)uVar15);
  }
  if (uVar12 == 0xff) {
    local_48 = (uint)DAT_0221e402;
    if (uVar6 == local_48) {
      local_48 = (uint)DAT_0221e403;
    }
    if (local_48 < uVar15) {
      puVar14 = &DAT_0221d438 + local_48 * 0x1f8;
      puVar16 = &DAT_0221d438 + local_48 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar14[0x82] == 0x00) {
          if (((((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar14[0x1e9] & 0x1f) >> 4 == 0)) &&
             (bVar1 = puVar16[99], bVar1 < 5)) {
            iVar8 = (int)*(short *)(puVar14 + 0xa2);
            local_38 = (int)((iVar8 + ((uint)*(ushort *)(puVar14 + 0x9e) +
                                      (((int)(uint)*(ushort *)(puVar14 + 0x9e)
                                       >> 2) * ((((int)(char)puVar14[0x1e2] <<
                                                 0x18) >> 0x1c) + 3)) / 2) * 2)
                            * 0x10000) >> 0x10;
            bVar2 = bVar1 <= bVar13 && bVar13 != bVar1 || uVar12 == 0xff;
            if ((bVar13 <= bVar1) && (bVar13 == bVar1)) {
              bVar2 = iVar9 < local_38 || bVar2;
              if ((local_38 <= iVar9) && (iVar9 == local_38)) {
                bVar2 = iVar10 < iVar8 || bVar2;
                if (((iVar8 <= iVar10) && (iVar10 == iVar8)) &&
                   (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
                  bVar2 = true;
                }
              }
            }
          }
          if (bVar2) {
            bVar13 = puVar16[99];
            iVar10 = (int)*(short *)(puVar14 + 0xa2);
            uVar12 = local_48 & 0xff;
            iVar9 = local_38;
          }
        }
        puVar14 = puVar14 + 0x1f8;
        local_48 = local_48 + 1;
        puVar16 = puVar16 + 0x1f8;
      } while ((int)local_48 < (int)uVar15);
    }
  }
  if (uVar12 == 0xff) {
    uVar4 = (uint)DAT_0221e402;
    if (uVar6 == uVar4) {
      uVar4 = (uint)DAT_0221e403;
    }
    if (uVar4 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar4 * 0x1f8;
      puVar16 = &DAT_0221d438 + uVar4 * 0x1f8 + iVar3;
      do {
        if ((((puVar14[0x82] == 0x00) &&
             (((byte)puVar14[0x1e9] & 0x1f) >> 4 == 0)) &&
            ((byte)puVar16[99] < 5)) &&
           (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar12 == 0xff)) {
          uVar12 = uVar4 & 0xff;
        }
        uVar4 = uVar4 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar16 = puVar16 + 0x1f8;
      } while ((int)uVar4 < (int)uVar15);
    }
  }
  if (uVar12 == 0xff) {
    uVar4 = (uint)DAT_0221e402;
    if (uVar6 == uVar4) {
      uVar4 = (uint)DAT_0221e403;
    }
    if (uVar4 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar4 * 0x1f8;
      puVar16 = &DAT_0221d438 + uVar4 * 0x1f8 + iVar3;
      do {
        if (((puVar14[0x82] == 0x00) &&
            (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar16[99] < 5 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar12 == 0xff)))) {
          uVar12 = uVar4 & 0xff;
        }
        uVar4 = uVar4 + 1;
        puVar14 = puVar14 + 0x1f8;
        puVar16 = puVar16 + 0x1f8;
      } while ((int)uVar4 < (int)uVar15);
    }
  }
  uVar11 = (undefined1)uVar12;
  if (uVar12 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar6 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar15) {
      puVar14 = &DAT_0221d438 + uVar12 * 0x1f8;
      uVar6 = 0xff;
      do {
        if (((puVar14[0x82] == 0x00) &&
            (((byte)puVar14[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar14[0x1e9] & 0x1f) >> 4 == 0 &&
            (uVar4 = FUN_02035830(), (uVar4 & 1) != 0 || uVar6 == 0xff)))) {
          uVar6 = uVar12 & 0xff;
        }
        uVar11 = (undefined1)uVar6;
        uVar12 = uVar12 + 1;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar12 < (int)uVar15);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar11;
  return;
}
