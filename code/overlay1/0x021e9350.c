#pragma pseudocode raw

void FUN_021e9350(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar9 = (uint)bVar2 + (uint)bVar1;
  uVar6 = 0;
  uVar10 = (uint)DAT_0221e402;
  uVar7 = 0xff;
  if (uVar4 != uVar10) {
    uVar10 = (uint)DAT_0221e403;
  }
  if (uVar10 < uVar9) {
    puVar8 = &DAT_0221d438 + uVar10 * 0x1f8;
    do {
      bVar3 = false;
      if (puVar8[0x82] == 0x00) {
        if ((((((byte)puVar8[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar8[0x1e9] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar8[0x1de] & 0x1f) >> 4 == 0)) &&
           ((uVar5 = (uint)*(ushort *)(puVar8 + 0xa2), uVar5 < 999 &&
            (((int)(char)puVar8[0x1e4] << 0x18) >> 0x1c < 2)))) {
          bVar3 = uVar6 != uVar5 && (int)uVar5 <= (int)uVar6 || uVar7 == 0xff;
          if (((int)uVar6 <= (int)uVar5) &&
             ((uVar6 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
            bVar3 = true;
          }
        }
        if (bVar3) {
          uVar6 = (uint)*(short *)(puVar8 + 0xa2);
          uVar7 = uVar10 & 0xff;
        }
      }
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar10 < (int)uVar9);
  }
  if (uVar7 == 0xff) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 != uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar9) {
      puVar8 = &DAT_0221d438 + uVar10 * 0x1f8;
      do {
        bVar3 = false;
        if (puVar8[0x82] == 0x00) {
          if (((((byte)puVar8[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar8[0x1e9] & 0x1f) >> 4 == 0)) &&
             (((byte)puVar8[0x1de] & 0x1f) >> 4 == 0)) {
            uVar4 = (uint)*(ushort *)(puVar8 + 0xa2);
            bVar3 = uVar6 != uVar4 && (int)uVar4 <= (int)uVar6 || uVar7 == 0xff;
            if ((((int)uVar6 <= (int)uVar4) && (uVar6 == uVar4)) &&
               (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            uVar6 = (uint)*(short *)(puVar8 + 0xa2);
            uVar7 = uVar10 & 0xff;
          }
        }
        uVar10 = uVar10 + 1;
        puVar8 = puVar8 + 0x1f8;
      } while ((int)uVar10 < (int)uVar9);
    }
  }
  if (uVar7 == 0xff) {
    uVar7 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar7;
  return;
}
