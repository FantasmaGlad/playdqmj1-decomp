#pragma pseudocode raw

bool FUN_022093f8(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  sVar1 = 0;
  uVar6 = (uint)DAT_0221e46a;
  uVar4 = (uint)DAT_0221e402;
  uVar7 = (uint)DAT_0221e402;
  uVar8 = uVar6 & 4;
  bVar9 = uVar8 == uVar4;
  if (bVar9) {
    uVar6 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  uVar3 = 0;
  if (!bVar9) {
    uVar6 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  if (uVar8 != uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  if (uVar7 < uVar6 + uVar4) {
    puVar5 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if (puVar5[0x82] == 0x00) {
        sVar1 = (ushort)(byte)puVar5[0x6f] + sVar1 + (ushort)(byte)puVar5[0x6e];
        uVar3 = uVar3 + 1 & 0xffff;
      }
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar7 < (int)(uVar6 + uVar4));
  }
  iVar2 = FUN_020273e8(sVar1,uVar3 << 1);
  return 4 < iVar2;
}
