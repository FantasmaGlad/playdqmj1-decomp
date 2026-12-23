#pragma pseudocode raw

void FUN_021f06dc(uint param_1)

{
  byte bVar2;
  byte bVar1;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar14 = (uint)bVar2 + (uint)bVar1;
  iVar9 = param_1 * 0x1f8;
  cVar8 = -0x29;
  iVar10 = 0;
  uVar12 = 0xff;
  if ((&DAT_0221d5d7)[iVar9] == 0x63) {
    cVar8 = 0x02;
  }
  uVar15 = (uint)DAT_0221e402;
  if ((&DAT_0221d5d7)[iVar9] != 0x63) {
    cVar8 = 0x08;
  }
  cVar3 = 0x00;
  if (uVar5 == uVar15) {
    uVar15 = (uint)DAT_0221e403;
  }
  if (uVar15 < uVar14) {
    puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
    do {
      bVar16 = false;
      if (puVar13[0x82] == 0x00) {
        uVar6 = FUN_020489b4((&DAT_0221d5d7)[iVar9]);
        if ((uVar6 & 1) == 0) {
          iVar7 = FUN_021884ac(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar9]);
        }
        else {
          iVar7 = FUN_02187984(param_1,uVar15 & 0xff,(&DAT_0221d5d7)[iVar9]);
        }
        iVar7 = (int)(((uint)*(ushort *)(puVar13 + 0x96) - iVar7) * 0x10000) >>
                0x10;
        if (iVar7 < 1) {
          iVar7 = 0;
        }
        if ((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
           (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) {
          bVar16 = uVar12 == 0xff;
          if (cVar3 == 0x00) {
            bVar16 = iVar10 != iVar7 && iVar7 <= iVar10 ||
                     (cVar8 == puVar13[0x23] || bVar16);
            if (((iVar10 <= iVar7) && (iVar10 == iVar7)) &&
               (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
              bVar16 = true;
            }
          }
          else if (cVar8 == puVar13[0x23]) {
            bVar16 = iVar10 != iVar7 && iVar7 <= iVar10 || bVar16;
            if ((iVar10 <= iVar7) && (iVar10 == iVar7)) {
              uVar6 = FUN_02035830();
              bVar16 = (uVar6 & 1) != 0 || bVar16;
            }
          }
        }
        if (bVar16) {
          cVar4 = cVar8;
          if (cVar8 == puVar13[0x23]) {
            cVar4 = 0x01;
          }
          uVar12 = uVar15 & 0xff;
          iVar10 = iVar7;
          if (cVar8 == puVar13[0x23]) {
            cVar3 = cVar4;
          }
        }
      }
      puVar13 = puVar13 + 0x1f8;
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)uVar14);
  }
  if (uVar12 == 0xff) {
    uVar15 = (uint)DAT_0221e402;
    if (uVar5 == uVar15) {
      uVar15 = (uint)DAT_0221e403;
    }
    if (uVar15 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar15 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
           (uVar6 = FUN_02035830(), (uVar6 & 1) != 0 || uVar12 == 0xff)) {
          uVar12 = uVar15 & 0xff;
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar15 < (int)uVar14);
    }
  }
  uVar11 = (undefined1)uVar12;
  if (uVar12 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    if (uVar5 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar14) {
      puVar13 = &DAT_0221d438 + uVar12 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar15 = FUN_02035830(), (uVar15 & 1) != 0 || uVar5 == 0xff)) {
          uVar5 = uVar12 & 0xff;
        }
        uVar11 = (undefined1)uVar5;
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar12 < (int)uVar14);
    }
  }
  (&DAT_0221d5d8)[iVar9] = uVar11;
  return;
}
