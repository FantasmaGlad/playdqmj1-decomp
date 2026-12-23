#pragma pseudocode raw

void FUN_021ff860(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined1 *local_38;
  undefined1 *local_34;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar7 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar7 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar7;
  uVar6 = 0xff;
  bVar7 = 99;
  iVar2 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar8 = 0;
  uVar11 = (uint)DAT_0221e402;
  bVar14 = false;
  if (uVar4 == uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < uVar12) {
    puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
    local_38 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar2;
    do {
      if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
          && (((byte)puVar9[0x1ee] & 0x1f) >> 4 == 0)) &&
         (bVar1 = local_38[99], bVar1 < 5)) {
        bVar13 = uVar6 == 0xff;
        if (bVar14) {
          if (((byte)puVar9[0x1f1] & 0x1f) >> 4 != 0) {
            bVar13 = bVar1 <= bVar7 && bVar7 != bVar1 || bVar13;
            if ((bVar7 <= bVar1) && (bVar7 == bVar1)) {
              uVar3 = (uint)*(ushort *)(puVar9 + 0x9a);
              bVar13 = (int)uVar8 < (int)uVar3 || bVar13;
              if (((int)uVar3 <= (int)uVar8) && (uVar8 == uVar3)) {
                uVar3 = FUN_02035830();
                bVar13 = (uVar3 & 1) != 0 || bVar13;
              }
            }
          }
        }
        else {
          if ((((&DAT_0221e441)[(int)uVar11 >> 2] & 0x40) != 0) &&
             (uVar11 == (byte)(&DAT_0221e446)[((int)uVar11 >> 2) * 2])) {
            bVar13 = true;
          }
          if (((byte)puVar9[0x1f1] & 0x1f) >> 4 != 0) {
            bVar13 = true;
          }
          if (bVar1 <= bVar7 && bVar7 != bVar1) {
            bVar13 = true;
          }
          if ((bVar7 <= bVar1) && (bVar7 == bVar1)) {
            if ((int)uVar8 < (int)(uint)*(ushort *)(puVar9 + 0x9a)) {
              bVar13 = true;
            }
            else if ((uVar8 == *(ushort *)(puVar9 + 0x9a)) &&
                    (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)) {
              bVar13 = true;
            }
          }
        }
        if (bVar13) {
          uVar8 = (uint)*(short *)(puVar9 + 0x9a);
          uVar6 = uVar11 & 0xff;
          bVar7 = bVar1;
          if (((byte)puVar9[0x1f1] & 0x1f) >> 4 != 0) {
            bVar14 = true;
          }
        }
      }
      uVar11 = uVar11 + 1;
      local_38 = local_38 + 0x1f8;
      puVar9 = puVar9 + 0x1f8;
    } while ((int)uVar11 < (int)uVar12);
  }
  if (uVar6 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar12) {
      puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
      local_34 = &DAT_0221d438 + uVar11 * 0x1f8 + iVar2;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && (bVar1 = local_34[99], bVar1 < 5)) {
          bVar14 = uVar6 == 0xff;
          if ((((&DAT_0221e441)[(int)uVar11 >> 2] & 0x40) != 0) &&
             (uVar11 == (byte)(&DAT_0221e446)[((int)uVar11 >> 2) * 2])) {
            bVar14 = true;
          }
          if (((byte)puVar9[0x1f1] & 0x1f) >> 4 != 0) {
            bVar14 = true;
          }
          if (bVar1 <= bVar7 && bVar7 != bVar1) {
            bVar14 = true;
          }
          if ((bVar7 <= bVar1) && (bVar7 == bVar1)) {
            if ((int)uVar8 < (int)(uint)*(ushort *)(puVar9 + 0x9a)) {
              bVar14 = true;
            }
            else if ((uVar8 == *(ushort *)(puVar9 + 0x9a)) &&
                    (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)) {
              bVar14 = true;
            }
          }
          if (bVar14) {
            uVar8 = (uint)*(short *)(puVar9 + 0x9a);
            uVar6 = uVar11 & 0xff;
            bVar7 = bVar1;
          }
        }
        uVar11 = uVar11 + 1;
        local_34 = local_34 + 0x1f8;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar11 < (int)uVar12);
    }
  }
  if (uVar6 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar4 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar12) {
      puVar9 = &DAT_0221d438 + uVar8 * 0x1f8;
      puVar10 = &DAT_0221d438 + uVar8 * 0x1f8 + iVar2;
      do {
        if (((puVar9[0x82] == 0x00) && ((byte)puVar10[99] < 5)) &&
           (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar6 == 0xff)) {
          uVar6 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar8 < (int)uVar12);
    }
  }
  uVar5 = (undefined1)uVar6;
  if (uVar6 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar4 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar9 = &DAT_0221d438 + uVar6 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && (uVar8 = FUN_02035830(), (uVar8 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar6 & 0xff;
        }
        uVar5 = (undefined1)uVar4;
        uVar6 = uVar6 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar5;
  return;
}
