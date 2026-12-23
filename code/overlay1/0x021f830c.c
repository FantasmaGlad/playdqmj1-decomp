#pragma pseudocode raw

void FUN_021f830c(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *local_38;
  undefined1 *local_34;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar8 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar8 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar8;
  uVar7 = 0xff;
  bVar8 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar9 = 0;
  uVar13 = (uint)DAT_0221e402;
  if (uVar4 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < uVar12) {
    puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
    local_38 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar3;
    do {
      if ((((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar10[0x1eb] & 0x7f) >> 6 == 0 &&
            (((byte)puVar10[0x1dd] & 3) >> 1 == 0)))) &&
          (((byte)puVar10[0x1de] & 0x1f) >> 4 == 0)) &&
         (((bVar1 = local_38[99], bVar1 < 5 &&
           (uVar5 = (uint)*(ushort *)(puVar10 + 0xa2), uVar5 != 0)) &&
          (-2 < ((int)(char)puVar10[0x1e4] << 0x18) >> 0x1c)))) {
        bVar2 = bVar1 <= bVar8 && bVar8 != bVar1 || uVar7 == 0xff;
        if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
          bVar2 = (int)uVar9 < (int)uVar5 || bVar2;
          if (((int)uVar5 <= (int)uVar9) &&
             ((uVar9 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          uVar9 = (uint)*(short *)(puVar10 + 0xa2);
          uVar7 = uVar13 & 0xff;
          bVar8 = bVar1;
        }
      }
      uVar13 = uVar13 + 1;
      local_38 = local_38 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar13 < (int)uVar12);
  }
  if (uVar7 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
      local_34 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar3;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
           (bVar1 = local_34[99], bVar1 < 5)) {
          bVar2 = bVar1 <= bVar8 && bVar8 != bVar1 || uVar7 == 0xff;
          if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
            uVar5 = (uint)*(ushort *)(puVar10 + 0xa2);
            bVar2 = (int)uVar9 < (int)uVar5 || bVar2;
            if (((int)uVar5 <= (int)uVar9) &&
               ((uVar9 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0))))
            {
              bVar2 = true;
            }
          }
          if (bVar2) {
            uVar9 = (uint)*(short *)(puVar10 + 0xa2);
            uVar7 = uVar13 & 0xff;
            bVar8 = bVar1;
          }
        }
        uVar13 = uVar13 + 1;
        local_34 = local_34 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  if (uVar7 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar3;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((byte)puVar11[99] < 5)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)) {
          uVar7 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar9 < (int)uVar12);
    }
  }
  if (uVar7 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0 &&
            (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar7 == 0xff)))) {
          uVar7 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar9 < (int)uVar12);
    }
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar7 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar7 * 0x1f8 + iVar3;
      uVar4 = 0xff;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar11[99] < 5 &&
            (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar4 == 0xff)))) {
          uVar4 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar4;
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar7 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
