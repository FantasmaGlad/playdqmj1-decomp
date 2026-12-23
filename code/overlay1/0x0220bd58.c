#pragma pseudocode raw

bool FUN_0220bd58(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  bool bVar10;
  
  uVar6 = (uint)DAT_0221e46a;
  uVar4 = (uint)DAT_0221e402;
  sVar2 = 0;
  uVar7 = uVar6 & 4;
  bVar10 = uVar7 == uVar4;
  if (bVar10) {
    uVar6 = (uint)DAT_0221e403;
    uVar4 = (uint)DAT_0221e405;
  }
  uVar9 = (uint)DAT_0221e402;
  if (!bVar10) {
    uVar6 = (uint)DAT_0221e402;
    uVar4 = (uint)DAT_0221e404;
  }
  if (uVar7 == uVar9) {
    uVar9 = (uint)DAT_0221e403;
  }
  sVar1 = 0;
  if (uVar9 < uVar6 + uVar4) {
    puVar8 = &DAT_0221d438 + uVar9 * 0x1f8;
    do {
      if (puVar8[0x82] == 0x00) {
        iVar5 = FUN_020488dc(DAT_0221e46b);
        sVar1 = sVar1 + 1;
        sVar2 = sVar2 + (ushort)(byte)puVar8[iVar5 + 99];
      }
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 0x1f8;
    } while ((int)uVar9 < (int)(uVar6 + uVar4));
  }
  uVar3 = FUN_020275f4(sVar2,sVar1);
  return 2 < uVar3;
}
