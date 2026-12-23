#pragma pseudocode raw

void FUN_021e76e8(uint param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  int unaff_r11;
  uint local_40;
  int local_34;
  
  uVar7 = param_1 & 4;
  if (uVar7 == DAT_0221e402) {
    bVar11 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar11 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar14 = (uint)bVar2 + (uint)bVar11;
  iVar8 = 0;
  uVar10 = 0xff;
  bVar11 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  local_40 = (uint)DAT_0221e402;
  if (uVar7 == local_40) {
    local_40 = (uint)DAT_0221e403;
  }
  if (local_40 < uVar14) {
    puVar12 = &DAT_0221d438 + local_40 * 0x1f8;
    puVar13 = &DAT_0221d438 + local_40 * 0x1f8 + iVar4;
    do {
      bVar3 = false;
      if (puVar12[0x82] == 0x00) {
        if (((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)) &&
            ((-1 < (char)puVar12[0x1dd] && (bVar2 = puVar13[99], bVar2 < 5))))
           && (iVar1 = ((int)(char)puVar12[0x1e2] << 0x18) >> 0x1c, -2 < iVar1))
        {
          unaff_r11 = (int)(((uint)*(ushort *)(puVar12 + 0x9e) +
                            (((int)(uint)*(ushort *)(puVar12 + 0x9e) >> 2) *
                            (iVar1 + 3)) / 2) * 0x10000) >> 0x10;
          bVar3 = bVar2 <= bVar11 && bVar11 != bVar2 || uVar10 == 0xff;
          if ((bVar11 <= bVar2) && (bVar11 == bVar2)) {
            bVar3 = iVar8 < unaff_r11 || bVar3;
            if ((unaff_r11 <= iVar8) &&
               ((iVar8 == unaff_r11 &&
                (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
              bVar3 = true;
            }
          }
        }
        if (bVar3) {
          bVar11 = puVar13[99];
          uVar10 = local_40 & 0xff;
          iVar8 = unaff_r11;
        }
      }
      puVar12 = puVar12 + 0x1f8;
      local_40 = local_40 + 1;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)local_40 < (int)uVar14);
  }
  if (uVar10 == 0xff) {
    uVar5 = (uint)DAT_0221e402;
    if (uVar7 == uVar5) {
      uVar5 = (uint)DAT_0221e403;
    }
    if (uVar5 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar5 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar5 * 0x1f8 + iVar4;
      do {
        bVar3 = false;
        if (puVar12[0x82] == 0x00) {
          if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
              (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)) &&
             (((-1 < (char)puVar12[0x1dd] && (bVar2 = puVar13[99], bVar2 < 5))
              && (iVar1 = ((int)(char)puVar12[0x1e2] << 0x18) >> 0x1c,
                 -2 < iVar1)))) {
            local_34 = (int)(((uint)*(ushort *)(puVar12 + 0x9e) +
                             (((int)(uint)*(ushort *)(puVar12 + 0x9e) >> 2) *
                             (iVar1 + 3)) / 2) * 0x10000) >> 0x10;
            bVar3 = bVar2 <= bVar11 && bVar11 != bVar2 || uVar10 == 0xff;
            if ((bVar11 <= bVar2) && (bVar11 == bVar2)) {
              bVar3 = iVar8 < local_34 || bVar3;
              if ((local_34 <= iVar8) &&
                 ((iVar8 == local_34 &&
                  (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))) {
                bVar3 = true;
              }
            }
          }
          if (bVar3) {
            bVar11 = puVar13[99];
            uVar10 = uVar5 & 0xff;
            iVar8 = local_34;
          }
        }
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar5 = (uint)DAT_0221e402;
    if (uVar7 == uVar5) {
      uVar5 = (uint)DAT_0221e403;
    }
    if (uVar5 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar5 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar5 * 0x1f8 + iVar4;
      do {
        if ((((puVar12[0x82] == 0x00) &&
             (((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0)) &&
            ((byte)puVar13[99] < 5)) &&
           (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar10 == 0xff)) {
          uVar10 = uVar5 & 0xff;
        }
        uVar5 = uVar5 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar5 < (int)uVar14);
    }
  }
  if (uVar10 == 0xff) {
    uVar5 = (uint)DAT_0221e402;
    if (uVar7 == uVar5) {
      uVar5 = (uint)DAT_0221e403;
    }
    if (uVar5 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar5 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar5 * 0x1f8 + iVar4;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar13[99] < 5 &&
            (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar5 & 0xff;
        }
        uVar5 = uVar5 + 1;
        puVar12 = puVar12 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar5 < (int)uVar14);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar7 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar14) {
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8;
      uVar7 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar12[0x1e9] & 0x1f) >> 4 == 0 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar7 == 0xff)))) {
          uVar7 = uVar10 & 0xff;
        }
        uVar9 = (undefined1)uVar7;
        uVar10 = uVar10 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar10 < (int)uVar14);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar9;
  return;
}
