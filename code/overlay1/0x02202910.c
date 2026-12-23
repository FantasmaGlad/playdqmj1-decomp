#pragma pseudocode raw

void FUN_02202910(uint param_1)

{
  uint uVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_2c;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    local_2c = (uint)DAT_0221e402 + (uint)DAT_0221e404;
  }
  else {
    local_2c = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  uVar5 = 9999;
  uVar10 = (uint)DAT_0221e402;
  uVar7 = 0xff;
  if (uVar4 != uVar10) {
    uVar10 = (uint)DAT_0221e403;
  }
  if (uVar10 < local_2c) {
    puVar8 = &DAT_0221d438 + uVar10 * 0x1f8;
    uVar11 = uVar5;
    do {
      bVar2 = false;
      if (puVar8[0x82] == 0x00) {
        uVar9 = (uint)*(ushort *)(puVar8 + 0x96);
        sVar3 = FUN_020273e8(uVar9 * 2000,*(undefined2 *)(puVar8 + 0x98));
        uVar1 = (uint)sVar3;
        if (((byte)puVar8[0x1de] & 0x1f) >> 4 != 0) {
          if (uVar7 == 0xff) {
            bVar2 = true;
          }
          else {
            bVar2 = uVar5 != uVar9 && uVar9 <= uVar5;
            if ((uVar5 <= uVar9) && (uVar5 == uVar9)) {
              bVar2 = uVar11 != uVar1 && (int)uVar1 <= (int)uVar11 || bVar2;
              if (((int)uVar11 <= (int)uVar1) &&
                 ((uVar11 == uVar1 && (uVar9 = FUN_02035830(), (uVar9 & 1) != 0)
                  ))) {
                bVar2 = true;
              }
            }
          }
        }
        if (bVar2) {
          uVar5 = (uint)*(ushort *)(puVar8 + 0x96);
          uVar7 = uVar10 & 0xff;
          uVar11 = uVar1;
        }
      }
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar10 < (int)local_2c);
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar5 = (uint)DAT_0221e402;
    if (uVar4 != uVar5) {
      uVar5 = (uint)DAT_0221e403;
    }
    if (uVar5 < local_2c) {
      puVar8 = &DAT_0221d438 + uVar5 * 0x1f8;
      uVar4 = 0xff;
      do {
        if ((puVar8[0x82] == 0x00) &&
           (uVar7 = FUN_02035830(), (uVar7 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar5 & 0xff;
        }
        uVar6 = (undefined1)uVar4;
        uVar5 = uVar5 + 1;
        puVar8 = puVar8 + 0x1f8;
      } while ((int)uVar5 < (int)local_2c);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
