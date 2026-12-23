#pragma pseudocode raw

undefined4 FUN_021bccec(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  uVar5 = (uint)DAT_0221e402;
  if (uVar5 < uVar5 + DAT_0221e404) {
    puVar3 = &DAT_0221d438 + uVar5 * 0x1f8;
    uVar6 = uVar5;
    do {
      pcVar1 = puVar3 + 0x82;
      uVar6 = uVar6 + 1;
      puVar3 = puVar3 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar8 = iVar8 + 1;
      }
    } while ((int)uVar6 < (int)(uVar5 + DAT_0221e404));
  }
  uVar6 = (uint)DAT_0221e403;
  iVar7 = 0;
  if (uVar6 < uVar6 + DAT_0221e405) {
    puVar3 = &DAT_0221d438 + uVar6 * 0x1f8;
    uVar4 = uVar6;
    do {
      pcVar1 = puVar3 + 0x82;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0x1f8;
      if (*pcVar1 == 0x00) {
        iVar7 = iVar7 + 1;
      }
    } while ((int)uVar4 < (int)(uVar6 + DAT_0221e405));
  }
  iVar2 = iVar8;
  if (0 < iVar8) {
    iVar2 = iVar7;
  }
  if (0 < iVar2) {
    return 0;
  }
  if (((iVar8 < 1) || ((&DAT_0221e508)[(int)uVar5 >> 2] != 0x02)) &&
     ((iVar7 < 1 || ((&DAT_0221e508)[(int)uVar6 >> 2] != 0x02)))) {
    return 2;
  }
  return 1;
}
