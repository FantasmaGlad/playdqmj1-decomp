#pragma pseudocode raw

void FUN_0220350c(uint param_1)

{
  byte bVar2;
  byte bVar1;
  bool bVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar1 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  else {
    bVar1 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  uVar11 = (uint)bVar2 + (uint)bVar1;
  sVar7 = 9999;
  uVar12 = (uint)DAT_0221e402;
  uVar9 = 0xff;
  if (uVar5 != uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar11) {
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
    do {
      bVar3 = false;
      if (puVar10[0x82] == 0x00) {
        sVar4 = FUN_020273e8((uint)*(ushort *)(puVar10 + 0x96) * 2000,
                             *(undefined2 *)(puVar10 + 0x98));
        if (((byte)puVar10[0x1e6] & 0x3f) >> 4 < 2) {
          bVar3 = sVar7 != sVar4 && sVar4 <= sVar7 || uVar9 == 0xff;
          if (((sVar7 <= sVar4) && (sVar7 == sVar4)) &&
             (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
            bVar3 = true;
          }
        }
        if (bVar3) {
          uVar9 = uVar12 & 0xff;
          sVar7 = sVar4;
        }
      }
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar12 < (int)uVar11);
  }
  uVar8 = (undefined1)uVar9;
  if (uVar9 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar5 != uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar11) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (puVar10[0x82] == 0x00) {
          sVar4 = FUN_020273e8((uint)*(ushort *)(puVar10 + 0x96) * 2000,
                               *(undefined2 *)(puVar10 + 0x98));
          bVar3 = sVar7 != sVar4 && sVar4 <= sVar7 || uVar5 == 0xff;
          if (((sVar7 <= sVar4) && (sVar7 == sVar4)) &&
             (uVar12 = FUN_02035830(), (uVar12 & 1) != 0)) {
            bVar3 = true;
          }
          if (bVar3) {
            uVar5 = uVar9 & 0xff;
            sVar7 = sVar4;
          }
        }
        uVar8 = (undefined1)uVar5;
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar9 < (int)uVar11);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar8;
  return;
}
