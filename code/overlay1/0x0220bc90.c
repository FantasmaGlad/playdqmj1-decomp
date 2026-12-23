#pragma pseudocode raw

bool FUN_0220bc90(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = (uint)DAT_0221e46a;
  uVar3 = (uint)DAT_0221e402;
  sVar2 = 0;
  uVar6 = uVar5 & 4;
  bVar9 = uVar6 == uVar3;
  if (bVar9) {
    uVar5 = (uint)DAT_0221e403;
    uVar3 = (uint)DAT_0221e405;
  }
  uVar8 = (uint)DAT_0221e402;
  if (!bVar9) {
    uVar5 = (uint)DAT_0221e402;
    uVar3 = (uint)DAT_0221e404;
  }
  if (uVar6 == uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  sVar1 = 0;
  if (uVar8 < uVar5 + uVar3) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (puVar7[0x82] == 0x00) {
        iVar4 = FUN_020488dc(DAT_0221e46b);
        sVar1 = sVar1 + 1;
        sVar2 = sVar2 + (ushort)(byte)puVar7[iVar4 + 99];
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)(uVar5 + uVar3));
  }
  sVar2 = FUN_020275f4(sVar2,sVar1);
  return sVar2 == 0;
}
