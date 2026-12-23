#pragma pseudocode raw

bool FUN_0219785c(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  int unaff_r5;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  
  bVar3 = false;
  if (DAT_0208d4e4 == 0x00) {
    if (param_1 == 0) {
      piVar4 = &DAT_021e37d8;
      unaff_r5 = DAT_021e37d8;
    }
    else {
      piVar4 = &DAT_021e37d4;
    }
  }
  else if (param_1 == 0) {
    piVar4 = &DAT_021e37d4;
    unaff_r5 = DAT_021e37d4;
  }
  else {
    piVar4 = &DAT_021e37d8;
  }
  if (param_1 != 0) {
    unaff_r5 = *piVar4;
  }
  puVar7 = &DAT_021ddcba;
  iVar8 = unaff_r5 + 0x12;
  iVar9 = 0;
  do {
    if (DAT_021ddcb8 != *(char *)(unaff_r5 + 3)) {
      bVar3 = true;
    }
    iVar5 = FUN_0201e850(iVar8,puVar7);
    if (iVar5 != 0) {
      bVar3 = true;
    }
    if (*(char *)(unaff_r5 + iVar9 * 0x10 + 0x1d) !=
        (&DAT_021ddcc5)[iVar9 * 0x10]) {
      bVar3 = true;
    }
    if (*(char *)(unaff_r5 + iVar9 * 0x10 + 0x1e) !=
        (&DAT_021ddcc6)[iVar9 * 0x10]) {
      bVar3 = true;
    }
    if (*(char *)(unaff_r5 + iVar9 * 0x10 + 0x1f) !=
        (&DAT_021ddcc7)[iVar9 * 0x10]) {
      bVar3 = true;
    }
    if (*(short *)(unaff_r5 + iVar9 * 0x10 + 0x20) != (&DAT_021ddcc8)[iVar9 * 8]
       ) {
      bVar3 = true;
    }
    if (bVar3) {
      puVar10 = (undefined2 *)(unaff_r5 + iVar9 * 0x10 + 0x12);
      puVar6 = &DAT_021ddcba + iVar9 * 8;
      iVar5 = 4;
      do {
        uVar1 = *puVar10;
        uVar2 = puVar10[1];
        puVar10 = puVar10 + 2;
        iVar5 = iVar5 + -1;
        *puVar6 = uVar1;
        puVar6[1] = uVar2;
        puVar6 = puVar6 + 2;
      } while (iVar5 != 0);
      DAT_021ddcb8 = *(char *)(unaff_r5 + 3);
    }
    iVar9 = iVar9 + 1;
    puVar7 = puVar7 + 8;
    iVar8 = iVar8 + 0x10;
  } while (iVar9 < 3);
  return bVar3;
}
