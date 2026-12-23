#pragma pseudocode raw

bool FUN_02210154(void)

{
  uint *puVar1;
  byte bVar3;
  byte bVar2;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint local_20 [5];
  
  local_20[4] = in_r3;
  uVar8 = (uint)DAT_0221e402;
  if ((DAT_0221e46a & 4) == DAT_0221e402) {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  else {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  iVar5 = 0;
  local_20[0] = 0;
  if ((DAT_0221e46a & 4) == uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  iVar4 = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  if (uVar8 < (uint)bVar3 + (uint)bVar2) {
    puVar7 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (puVar7[0x82] == 0x00) {
        local_20[iVar5] =
             ((uint)(byte)puVar7[0x6e] + (uint)(byte)puVar7[0x6f]) / 2;
        iVar5 = iVar5 + 1;
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x1f8;
    } while ((int)uVar8 < (int)((uint)bVar3 + (uint)bVar2));
  }
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      puVar1 = local_20 + iVar6;
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + *puVar1;
    } while (iVar6 < iVar5);
  }
  iVar5 = FUN_020273e8(iVar4);
  return 4 < iVar5;
}
