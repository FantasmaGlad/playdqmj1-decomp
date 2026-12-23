#pragma pseudocode raw

void FUN_021e2fc8(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar13 = (uint)bVar2 + (uint)bVar1;
  iVar7 = param_1 * 0x1f8;
  uVar9 = 0xff;
  FUN_020488dc((&DAT_0221d5d7)[iVar7]);
  iVar10 = 9999;
  uVar14 = (uint)DAT_0221e402;
  uVar11 = 0;
  if (uVar4 == uVar14) {
    uVar14 = (uint)DAT_0221e403;
  }
  if (uVar14 < uVar13) {
    puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
    do {
      if (puVar12[0x82] == 0x00) {
        uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
        if ((uVar5 & 1) == 0) {
          iVar6 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
        }
        else {
          iVar6 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
        }
        if ((((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar12[0x1dd] & 3) >> 1 == 0)) &&
           ((((byte)puVar12[0x1eb] & 0x7f) >> 6 == 0 &&
            (((byte)puVar12[0x1de] & 0x1f) >> 4 == 0)))) {
          iVar6 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar6) * 0x10000)
                  >> 0x10;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          bVar3 = iVar10 != iVar6 && iVar6 <= iVar10 || uVar9 == 0xff;
          if ((iVar10 <= iVar6) && (iVar10 == iVar6)) {
            uVar5 = (uint)*(ushort *)(puVar12 + 0x98);
            bVar3 = (int)uVar11 < (int)uVar5 || bVar3;
            if (((int)uVar5 <= (int)uVar11) &&
               ((uVar11 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))
               ) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            uVar11 = (uint)*(short *)(puVar12 + 0x98);
            uVar9 = uVar14 & 0xff;
            iVar10 = iVar6;
          }
        }
      }
      puVar12 = puVar12 + 0x1f8;
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)uVar13);
  }
  if (uVar9 == 0xff) {
    uVar14 = (uint)DAT_0221e402;
    if (uVar4 == uVar14) {
      uVar14 = (uint)DAT_0221e403;
    }
    if (uVar14 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar14 * 0x1f8;
      do {
        if (puVar12[0x82] == 0x00) {
          uVar5 = FUN_020489b4((&DAT_0221d5d7)[iVar7]);
          if ((uVar5 & 1) == 0) {
            iVar6 = FUN_021884ac(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          else {
            iVar6 = FUN_02187984(param_1,uVar14 & 0xff,(&DAT_0221d5d7)[iVar7]);
          }
          if ((((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar12[0x1eb] & 0x3f) >> 5 == 0)) {
            iVar6 = (int)(((uint)*(ushort *)(puVar12 + 0x96) - iVar6) * 0x10000)
                    >> 0x10;
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            bVar3 = iVar10 != iVar6 && iVar6 <= iVar10 || uVar9 == 0xff;
            if ((iVar10 <= iVar6) && (iVar10 == iVar6)) {
              uVar5 = (uint)*(ushort *)(puVar12 + 0x98);
              bVar3 = (int)uVar11 < (int)uVar5 || bVar3;
              if (((int)uVar5 <= (int)uVar11) &&
                 ((uVar11 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)
                  ))) {
                bVar3 = true;
              }
            }
            if (bVar3) {
              uVar11 = (uint)*(short *)(puVar12 + 0x98);
              uVar9 = uVar14 & 0xff;
              iVar10 = iVar6;
            }
          }
        }
        puVar12 = puVar12 + 0x1f8;
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < (int)uVar13);
    }
  }
  if (uVar9 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1ea] & 0x1f) >> 4 != 0)) &&
           (uVar14 = FUN_02035830(), (uVar14 & 1) != 0 || uVar9 == 0xff)) {
          uVar9 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar11 < (int)uVar13);
    }
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar13) {
      puVar12 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (((puVar12[0x82] == 0x00) &&
            (((byte)puVar12[0x1eb] & 0x3f) >> 5 != 0)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar9 & 0xff;
        }
        uVar8 = (undefined1)uVar4;
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + 0x1f8;
      } while ((int)uVar9 < (int)uVar13);
    }
  }
  (&DAT_0221d5d8)[iVar7] = uVar8;
  return;
}
