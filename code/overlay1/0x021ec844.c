#pragma pseudocode raw

void FUN_021ec844(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int unaff_r6;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  int local_2c;
  
  uVar6 = param_1 & 4;
  if (uVar6 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar14 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar14 = DAT_0221e402;
  }
  uVar12 = (uint)bVar14 + (uint)bVar1;
  iVar7 = param_1 * 0x1f8;
  bVar1 = (&DAT_0221d4bd)[iVar7];
  uVar9 = 0xff;
  local_2c = 999;
  bVar14 = 99;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  uVar13 = (uint)DAT_0221e402;
  if (uVar6 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < uVar12) {
    puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
    puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
    do {
      bVar3 = false;
      if (puVar10[0x82] == 0x00) {
        if ((((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
            (*(ushort *)(puVar10 + 0x9a) != 0)) &&
           (bVar2 = puVar11[99], bVar2 < 5)) {
          unaff_r6 = (int)(((uint)*(ushort *)(puVar10 + 0x9a) -
                           ((int)((bVar1 + 5) * 0x10000) >> 0x10)) * 0x10000) >>
                     0x10;
          bVar3 = bVar2 <= bVar14 && bVar14 != bVar2 || uVar9 == 0xff;
          if ((bVar14 <= bVar2) && (bVar14 == bVar2)) {
            bVar3 = local_2c != unaff_r6 && unaff_r6 <= local_2c || bVar3;
            if ((local_2c <= unaff_r6) &&
               ((local_2c == unaff_r6 &&
                (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
              bVar3 = true;
            }
          }
        }
        if (bVar3) {
          bVar14 = puVar11[99];
          uVar9 = uVar13 & 0xff;
          local_2c = unaff_r6;
        }
      }
      puVar10 = puVar10 + 0x1f8;
      puVar11 = puVar11 + 0x1f8;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar12);
  }
  if (uVar9 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar6 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar11[99] < 5 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar6 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((*(short *)(puVar10 + 0x9a) != 0 &&
            (((byte)puVar11[99] < 5 &&
             (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar9 == 0xff)))))) {
          uVar9 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  if (uVar9 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar6 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar4;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
            (*(short *)(puVar10 + 0x9a) != 0)) &&
           (((byte)puVar11[99] < 5 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0 || uVar9 == 0xff)))) {
          uVar9 = uVar13 & 0xff;
        }
        uVar13 = uVar13 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar6 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar6 = 0xff;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0 &&
            ((*(short *)(puVar10 + 0x9a) != 0 &&
             (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar6 == 0xff))))))
        {
          uVar6 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar6;
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar9 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar8;
  return;
}
