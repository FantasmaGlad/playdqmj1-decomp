#pragma pseudocode raw

void FUN_02200510(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar10 = (uint)bVar2 + (uint)bVar1;
  uVar7 = 0xff;
  uVar11 = (uint)DAT_0221e402;
  uVar8 = 0;
  if (uVar4 == uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < uVar10) {
    puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
          && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0)) &&
         ((((byte)puVar9[0x1de] & 0x1f) >> 4 == 0 &&
          (((byte)puVar9[0x1f0] & 0x1f) >> 4 == 0)))) {
        uVar5 = (uint)*(ushort *)(puVar9 + 0x9e);
        bVar3 = (int)uVar8 < (int)uVar5 || uVar7 == 0xff;
        if (((int)uVar5 <= (int)uVar8) &&
           ((uVar8 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar8 = (uint)*(short *)(puVar9 + 0x9e);
          uVar7 = uVar11 & 0xff;
        }
      }
      uVar11 = uVar11 + 1;
      puVar9 = puVar9 + 0x1f8;
    } while ((int)uVar11 < (int)uVar10);
  }
  if (uVar7 == 0xff) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar4 == uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar10) {
      puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0)) {
          uVar5 = (uint)*(ushort *)(puVar9 + 0x9e);
          bVar3 = (int)uVar8 < (int)uVar5 || uVar7 == 0xff;
          if ((((int)uVar5 <= (int)uVar8) && (uVar8 == uVar5)) &&
             (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)) {
            bVar3 = true;
          }
          if (bVar3) {
            uVar8 = (uint)*(short *)(puVar9 + 0x9e);
            uVar7 = uVar11 & 0xff;
          }
        }
        uVar11 = uVar11 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar11 < (int)uVar10);
    }
  }
  if (uVar7 == 0xff) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar4 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar10) {
      puVar9 = &DAT_0221d438 + uVar8 * 0x1f8;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0))
           && (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar7 == 0xff)) {
          uVar7 = uVar8 & 0xff;
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar8 < (int)uVar10);
    }
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar4 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar10) {
      puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
      uVar4 = 0xff;
      do {
        if (((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0))
           && (uVar8 = FUN_02035830(), (uVar8 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar4;
        uVar7 = uVar7 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar7 < (int)uVar10);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
