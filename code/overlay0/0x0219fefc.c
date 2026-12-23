#pragma pseudocode raw

uint FUN_0219fefc(undefined1 param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int local_30 [3];
  
  bVar2 = 0;
  iVar3 = FUN_0204b868(param_1);
  if ((&DAT_021de172)[iVar3 * 0xe] != 0x00) {
    iVar3 = 0;
    if (DAT_02099f31 != 0) {
      puVar6 = &DAT_0208f850;
      do {
        iVar4 = FUN_0204b868(param_1);
        if ((*(char *)((int)puVar6 + 0xf) == (&DAT_021de173)[iVar4 * 0xe]) &&
           (iVar4 = FUN_0204b868(param_1),
           *(char *)((int)puVar6 + 0xe) == (&DAT_021de174)[iVar4 * 0xe])) {
          bVar2 = bVar2 + 1;
        }
        iVar3 = iVar3 + 1;
        puVar6 = puVar6 + 0x65;
      } while (iVar3 < (int)(uint)DAT_02099f31);
    }
    iVar3 = FUN_0204b868(param_1);
    return (uint)((byte)(&DAT_021de172)[iVar3 * 0xe] <= bVar2);
  }
  uVar7 = (uint)DAT_02099f31;
  iVar4 = 0;
  do {
    sVar1 = *(short *)(&DAT_021de176 + iVar3 * 0xe + iVar4 * 2);
    if (sVar1 == 0) {
      local_30[iVar4] = 1;
    }
    else {
      iVar5 = 0;
      local_30[iVar4] = 0;
      if (uVar7 != 0) {
        puVar6 = &DAT_0208f850;
        do {
          if (sVar1 == *(short *)(puVar6 + 3)) {
            local_30[iVar4] = 1;
            break;
          }
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 0x65;
        } while (iVar5 < (int)uVar7);
      }
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      bVar8 = local_30[0] == 0;
      uVar7 = 0;
      if (!bVar8) {
        uVar7 = local_30[1];
      }
      bVar9 = uVar7 == 0;
      if (!bVar8 && !bVar9) {
        uVar7 = local_30[2];
      }
      bVar10 = uVar7 != 0;
      if ((!bVar8 && !bVar9) && bVar10) {
        uVar7 = 1;
      }
      if ((bVar8 || bVar9) || !bVar10) {
        uVar7 = 0;
      }
      return uVar7;
    }
  } while( true );
}
