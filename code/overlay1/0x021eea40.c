#pragma pseudocode raw

void FUN_021eea40(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *local_48;
  undefined1 *local_40;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar15 = (uint)bVar2 + (uint)bVar1;
  iVar8 = param_1 * 0x1f8;
  iVar9 = 0;
  uVar10 = 0;
  uVar12 = 0xff;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[iVar8]);
  uVar16 = (uint)DAT_0221e402;
  if (uVar4 == uVar16) {
    uVar16 = (uint)DAT_0221e403;
  }
  if (uVar16 < uVar15) {
    puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
    local_48 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar5;
    do {
      bVar3 = false;
      if (puVar13[0x82] == 0x00) {
        uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar8]);
        if ((uVar6 & 1) == 0) {
          iVar7 = FUN_021884ac(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar8]);
        }
        else {
          iVar7 = FUN_02187984(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar8]);
        }
        iVar7 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar7) * 0x10000) >>
                0x10;
        if (iVar7 < 1) {
          iVar7 = 0;
        }
        if (((((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             (((byte)puVar13[0x1eb] & 0x7f) >> 6 == 0)) &&
            ((((byte)puVar13[0x1dd] & 3) >> 1 == 0 &&
             (((byte)puVar13[0x1de] & 0x1f) >> 4 == 0)))) &&
           ((byte)local_48[99] < 5)) {
          bVar3 = iVar9 != iVar7 && iVar7 <= iVar9 || uVar12 == 0xff;
          if ((iVar9 <= iVar7) && (iVar9 == iVar7)) {
            uVar6 = (uint)*(ushort *)(puVar13 + 0x98);
            bVar3 = (int)uVar10 < (int)uVar6 || bVar3;
            if (((int)uVar6 <= (int)uVar10) &&
               ((uVar10 == uVar6 && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))
               ) {
              bVar3 = true;
            }
          }
        }
        if (bVar3) {
          uVar10 = (uint)*(short *)(puVar13 + 0x98);
          uVar12 = uVar16 & 0xff;
          iVar9 = iVar7;
        }
      }
      uVar16 = uVar16 + 1;
      local_48 = local_48 + 0x1f8;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)uVar16 < (int)uVar15);
  }
  if (uVar12 == 0xff) {
    uVar16 = (uint)DAT_0221e402;
    if (uVar4 == uVar16) {
      uVar16 = (uint)DAT_0221e403;
    }
    if (uVar16 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
      local_40 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar5;
      do {
        bVar3 = false;
        if (puVar13[0x82] == 0x00) {
          uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar8]);
          if ((uVar6 & 1) == 0) {
            iVar7 = FUN_021884ac(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar8]);
          }
          else {
            iVar7 = FUN_02187984(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar8]);
          }
          iVar7 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar7) * 0x10000)
                  >> 0x10;
          if (iVar7 < 1) {
            iVar7 = 0;
          }
          if (((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             ((byte)local_40[99] < 5)) {
            bVar3 = iVar9 != iVar7 && iVar7 <= iVar9 || uVar12 == 0xff;
            if ((iVar9 <= iVar7) && (iVar9 == iVar7)) {
              uVar6 = (uint)*(ushort *)(puVar13 + 0x98);
              bVar3 = (int)uVar10 < (int)uVar6 || bVar3;
              if (((int)uVar6 <= (int)uVar10) &&
                 ((uVar10 == uVar6 && (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)
                  ))) {
                bVar3 = true;
              }
            }
          }
          if (bVar3) {
            uVar10 = (uint)*(short *)(puVar13 + 0x98);
            uVar12 = uVar16 & 0xff;
            iVar9 = iVar7;
          }
        }
        uVar16 = uVar16 + 1;
        local_40 = local_40 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar16 < (int)uVar15);
    }
  }
  if (uVar12 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar5;
      do {
        if ((((puVar13[0x82] == 0x00) && ((byte)puVar14[99] < 5)) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar12 == 0xff)) {
          uVar12 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar10 < (int)uVar15);
    }
  }
  if (uVar12 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
            (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar12 == 0xff)))) {
          uVar12 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar10 < (int)uVar15);
    }
  }
  uVar11 = (undefined1)uVar12;
  if (uVar12 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 == uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar10 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar10 * 0x1f8 + iVar5;
      uVar4 = 0xff;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar14[99] < 5 &&
            (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar4 == 0xff)))) {
          uVar4 = uVar10 & 0xff;
        }
        uVar11 = (undefined1)uVar4;
        uVar10 = uVar10 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar10 < (int)uVar15);
    }
  }
  (&DAT_0221d5d8)[iVar8] = uVar11;
  return;
}
