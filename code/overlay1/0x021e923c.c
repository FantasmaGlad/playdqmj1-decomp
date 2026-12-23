#pragma pseudocode raw

void FUN_021e923c(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  uVar5 = param_1 & 4;
  uVar2 = param_1;
  if (uVar5 == DAT_0221e402) {
    uVar2 = (uint)DAT_0221e404;
  }
  uVar8 = (uint)DAT_0221e402;
  uVar3 = uVar8;
  if (uVar5 != DAT_0221e402) {
    uVar3 = (uint)DAT_0221e403;
    uVar2 = (uint)DAT_0221e405;
  }
  if (uVar5 != uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  uVar6 = 0;
  uVar5 = 0xff;
  if ((int)uVar8 < (int)(uVar3 + uVar2)) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      bVar1 = false;
      if (puVar7[0x82] == 0x00) {
        if (((((byte)puVar7[0x1ea] & 0x1f) >> 4 == 0) &&
            (uVar4 = (uint)*(ushort *)(puVar7 + 0xa2), uVar4 < 999)) &&
           (((int)(char)puVar7[0x1e4] << 0x18) >> 0x1c < 2)) {
          bVar1 = uVar6 != uVar4 && (int)uVar4 <= (int)uVar6 || uVar5 == 0xff;
          if ((((int)uVar6 <= (int)uVar4) && (uVar6 == uVar4)) &&
             (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          uVar6 = (uint)*(short *)(puVar7 + 0xa2);
          uVar5 = uVar8 & 0xff;
        }
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)(uVar3 + uVar2));
  }
  if (uVar5 == 0xff) {
    uVar5 = param_1;
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = (char)uVar5;
  return;
}
