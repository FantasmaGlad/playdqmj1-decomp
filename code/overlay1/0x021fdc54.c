#pragma pseudocode raw

void FUN_021fdc54(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  int local_34;
  
  uVar7 = param_1 & 4;
  if (uVar7 == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  uVar12 = (uint)bVar3 + (uint)bVar2;
  iVar8 = param_1 * 0x1f8;
  uVar10 = 0xff;
  bVar2 = 99;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[iVar8]);
  uVar13 = (uint)DAT_0221e402;
  local_34 = 0;
  if (uVar7 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < uVar12) {
    puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
    puVar14 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar5;
    do {
      if ((((puVar11[0x82] == 0x00) && (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)
           ) && (*(ushort *)(puVar11 + 0x9a) != 0)) &&
         (bVar3 = puVar14[99], bVar3 < 5)) {
        iVar1 = (int)(((uint)*(ushort *)(puVar11 + 0x9a) -
                      ((byte)(&DAT_0221d4bd)[iVar8] + 5)) * 0x10000) >> 0x10;
        bVar4 = bVar3 <= bVar2 && bVar2 != bVar3 || uVar10 == 0xff;
        if ((bVar2 <= bVar3) && (bVar2 == bVar3)) {
          bVar4 = local_34 != iVar1 && iVar1 <= local_34 || bVar4;
          if ((local_34 <= iVar1) &&
             ((local_34 == iVar1 && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))
             ) {
            bVar4 = true;
          }
        }
        if (bVar4) {
          uVar10 = uVar13 & 0xff;
          local_34 = iVar1;
          bVar2 = bVar3;
        }
      }
      puVar11 = puVar11 + 0x1f8;
      puVar14 = puVar14 + 0x1f8;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar12);
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar5;
      do {
        if ((((puVar11[0x82] == 0x00) &&
             (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
            ((byte)puVar14[99] < 5)) &&
           (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar10 == 0xff)) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  if (uVar10 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar7 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar5;
      do {
        if (((puVar11[0x82] == 0x00) && (*(short *)(puVar11 + 0x9a) != 0)) &&
           (((byte)puVar14[99] < 5 &&
            (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar10 == 0xff)))) {
          uVar10 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  uVar9 = (undefined1)uVar10;
  if (uVar10 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar7 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar10 * 0x1f8;
      uVar7 = 0xff;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((*(short *)(puVar11 + 0x9a) != 0 &&
            (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)))) {
          uVar7 = uVar10 & 0xff;
        }
        uVar9 = (undefined1)uVar7;
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar10 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[iVar8] = uVar9;
  return;
}
