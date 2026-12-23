#pragma pseudocode raw

void FUN_02201bfc(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *local_58;
  undefined1 *local_50;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar3 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar3 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar17 = (uint)bVar2 + (uint)bVar3;
  iVar9 = param_1 * 0x1f8;
  uVar11 = 0xff;
  iVar6 = FUN_020488dc((&DAT_0221d5d7)[iVar9]);
  iVar13 = 0;
  uVar16 = (uint)DAT_0221e402;
  uVar14 = 0;
  iVar12 = 9999;
  if (uVar5 == uVar16) {
    uVar16 = (uint)DAT_0221e403;
  }
  if (uVar16 < uVar17) {
    puVar15 = &DAT_0221d438 + uVar16 * 0x1f8;
    local_58 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar6;
    do {
      if ((puVar15[0x82] == 0x00) && (((byte)puVar15[0x1ea] & 0x1f) >> 4 == 0))
      {
        bVar3 = puVar15[0x1dd];
        if (((((bVar3 & 0xf) >> 3 == 0) &&
             ((((bVar3 & 3) >> 1 == 0 &&
               (((byte)puVar15[0x1eb] & 0x7f) >> 6 == 0)) &&
              (((byte)puVar15[0x1de] & 0x1f) >> 4 == 0)))) &&
            (((-1 < (char)bVar3 && (-1 < (char)puVar15[0x1eb])) &&
             (((byte)puVar15[0x1ec] & 0x3f) >> 4 == 0)))) &&
           ((((byte)puVar15[0x1df] & 0x1f) >> 4 == 0 && ((byte)local_58[99] < 5)
            ))) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
          if ((uVar7 & 1) == 0) {
            iVar8 = FUN_021884ac(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar9]);
          }
          else {
            iVar8 = FUN_02187984(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar9]);
          }
          if (iVar12 < 0) {
            iVar12 = 0;
          }
          uVar7 = (uint)*(ushort *)(puVar15 + 0x9e);
          iVar8 = (int)(((uint)*(ushort *)(puVar15 + 0x96) - iVar8) * 0x10000)
                  >> 0x10;
          iVar1 = (int)((uVar7 + (uint)*(ushort *)(puVar15 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar4 = iVar12 != iVar8 && iVar8 <= iVar12 || uVar11 == 0xff;
          if ((iVar12 <= iVar8) && (iVar12 == iVar8)) {
            bVar4 = iVar13 < iVar1 || bVar4;
            if ((iVar1 <= iVar13) && (iVar13 == iVar1)) {
              bVar4 = (int)uVar14 < (int)uVar7 || bVar4;
              if ((((int)uVar7 <= (int)uVar14) && (uVar14 == uVar7)) &&
                 (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                bVar4 = true;
              }
            }
          }
          if (bVar4) {
            uVar14 = (uint)*(short *)(puVar15 + 0x9e);
            uVar11 = uVar16 & 0xff;
            iVar12 = iVar8;
            iVar13 = iVar1;
          }
        }
      }
      uVar16 = uVar16 + 1;
      local_58 = local_58 + 0x1f8;
      puVar15 = puVar15 + 0x1f8;
    } while ((int)uVar16 < (int)uVar17);
  }
  if (uVar11 == 0xff) {
    uVar16 = (uint)DAT_0221e402;
    if (uVar5 == uVar16) {
      uVar16 = (uint)DAT_0221e403;
    }
    if (uVar16 < uVar17) {
      puVar15 = &DAT_0221d438 + uVar16 * 0x1f8;
      local_50 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar6;
      do {
        if (((((puVar15[0x82] == 0x00) && (((byte)puVar15[0x1dd] & 3) >> 1 == 0)
              ) && ((((byte)puVar15[0x1eb] & 0x7f) >> 6 == 0 &&
                    ((((byte)puVar15[0x1de] & 0x1f) >> 4 == 0 &&
                     (-1 < (char)puVar15[0x1dd])))))) &&
            (-1 < (char)puVar15[0x1eb])) &&
           (((((byte)puVar15[0x1ec] & 0x3f) >> 4 == 0 &&
             (((byte)puVar15[0x1df] & 0x1f) >> 4 == 0)) &&
            ((byte)local_50[99] < 5)))) {
          uVar7 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
          if ((uVar7 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar9]);
          }
          else {
            iVar6 = FUN_02187984(param_1,uVar16 & 0xff,(&DAT_0221d5d7)[iVar9]);
          }
          if (iVar12 < 0) {
            iVar12 = 0;
          }
          uVar7 = (uint)*(ushort *)(puVar15 + 0x9e);
          iVar6 = (int)(((uint)*(ushort *)(puVar15 + 0x96) - iVar6) * 0x10000)
                  >> 0x10;
          iVar8 = (int)((uVar7 + (uint)*(ushort *)(puVar15 + 0x98) * 2) *
                       0x10000) >> 0x10;
          bVar4 = iVar12 != iVar6 && iVar6 <= iVar12 || uVar11 == 0xff;
          if ((iVar12 <= iVar6) && (iVar12 == iVar6)) {
            bVar4 = iVar13 < iVar8 || bVar4;
            if ((iVar8 <= iVar13) && (iVar13 == iVar8)) {
              bVar4 = (int)uVar14 < (int)uVar7 || bVar4;
              if ((((int)uVar7 <= (int)uVar14) && (uVar14 == uVar7)) &&
                 (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)) {
                bVar4 = true;
              }
            }
          }
          if (bVar4) {
            uVar14 = (uint)*(short *)(puVar15 + 0x9e);
            uVar11 = uVar16 & 0xff;
            iVar12 = iVar6;
            iVar13 = iVar8;
          }
        }
        uVar16 = uVar16 + 1;
        local_50 = local_50 + 0x1f8;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar16 < (int)uVar17);
    }
  }
  if (uVar11 == 0xff) {
    uVar14 = (uint)DAT_0221e402;
    if (uVar5 == uVar14) {
      uVar14 = (uint)DAT_0221e403;
    }
    if (uVar14 < uVar17) {
      puVar15 = &DAT_0221d438 + uVar14 * 0x1f8;
      do {
        if (((puVar15[0x82] == 0x00) && (((byte)puVar15[0x1dd] & 0xf) >> 3 != 0)
            ) && (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff))
        {
          uVar11 = uVar14 & 0xff;
        }
        uVar14 = uVar14 + 1;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar14 < (int)uVar17);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar5 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar17) {
      puVar15 = &DAT_0221d438 + uVar11 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar15[0x82] == 0x00) &&
            (((byte)puVar15[0x1ea] & 0x1f) >> 4 != 0)) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar5 == 0xff)) {
          uVar5 = uVar11 & 0xff;
        }
        uVar10 = (undefined1)uVar5;
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 0x1f8;
      } while ((int)uVar11 < (int)uVar17);
    }
  }
  (&DAT_0221d5d8)[iVar9] = uVar10;
  return;
}
