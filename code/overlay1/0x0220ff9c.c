#pragma pseudocode raw

bool FUN_0220ff9c(void)

{
  int *piVar1;
  byte bVar3;
  byte bVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int local_28 [4];
  
  uVar7 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  iVar6 = 0;
  local_28[0] = 0;
  if ((DAT_0221e46a & 4) == uVar7) {
    uVar7 = (uint)DAT_0221e403;
  }
  iVar5 = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  if (uVar7 < (uint)bVar3 + (uint)bVar2) {
    puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
    do {
      if (puVar9[0x82] == 0x00) {
        iVar8 = 1;
        do {
          iVar4 = iVar8 + 99;
          iVar8 = iVar8 + 1;
          local_28[iVar6] = local_28[iVar6] + (uint)(byte)puVar9[iVar4];
        } while (iVar8 < 0x1f);
        local_28[iVar6] = local_28[iVar6] / 0x1e;
        iVar6 = iVar6 + 1;
      }
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 0x1f8;
    } while ((int)uVar7 < (int)((uint)bVar3 + (uint)bVar2));
  }
  iVar8 = 0;
  if (0 < iVar6) {
    do {
      piVar1 = local_28 + iVar8;
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + *piVar1;
    } while (iVar8 < iVar6);
  }
  iVar6 = FUN_020273e8(iVar5);
  return 1 < iVar6;
}
