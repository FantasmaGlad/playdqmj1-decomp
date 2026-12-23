#pragma pseudocode raw

bool FUN_02205964(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  
  uVar3 = (uint)DAT_0221e46a;
  uVar1 = (uint)DAT_0221e402;
  iVar5 = 9999;
  uVar4 = uVar3 & 4;
  bVar9 = uVar4 == uVar1;
  if (bVar9) {
    uVar3 = (uint)DAT_0221e403;
    uVar1 = (uint)DAT_0221e405;
  }
  uVar8 = (uint)DAT_0221e402;
  if (!bVar9) {
    uVar3 = (uint)DAT_0221e402;
    uVar1 = (uint)DAT_0221e404;
  }
  if (uVar4 == uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  iVar6 = iVar5;
  if (uVar8 < uVar3 + uVar1) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (puVar7[0x82] == 0x00) {
        iVar2 = FUN_02187f1c(DAT_0221e46a,uVar8 & 0xff,0);
        if (iVar2 <= iVar5) {
          iVar5 = iVar2;
        }
        uVar4 = FUN_020489b4(DAT_0221e46b);
        if ((uVar4 & 1) == 0) {
          iVar2 = FUN_02188824(DAT_0221e46a,uVar8 & 0xff,DAT_0221e46b);
        }
        else {
          iVar2 = FUN_02187f1c(DAT_0221e46a,uVar8 & 0xff);
        }
        if ((iVar2 <= iVar6) && (0 < iVar2)) {
          iVar6 = iVar2;
        }
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)(uVar3 + uVar1));
  }
  if (iVar6 == 9999) {
    iVar6 = 0;
  }
  return iVar5 < iVar6;
}
