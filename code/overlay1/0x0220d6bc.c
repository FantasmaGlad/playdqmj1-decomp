#pragma pseudocode raw

bool FUN_0220d6bc(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  sVar3 = 0;
  uVar6 = (uint)DAT_0221e46a;
  uVar4 = (uint)DAT_0221e402;
  uVar8 = (uint)DAT_0221e402;
  uVar7 = uVar6 & 4;
  bVar9 = uVar7 == uVar4;
  if (bVar9) {
    uVar6 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  sVar1 = 0;
  if (!bVar9) {
    uVar6 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  if (uVar7 == uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  if (uVar8 < uVar6 + uVar4) {
    puVar5 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if ((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1df] & 0x1f) >> 4 == 0)) {
        sVar3 = sVar3 + 1;
        sVar1 = sVar1 + (ushort)(byte)puVar5[0x77];
      }
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar8 < (int)(uVar6 + uVar4));
  }
  iVar2 = FUN_020273e8(sVar1,sVar3);
  return 4 < iVar2;
}
