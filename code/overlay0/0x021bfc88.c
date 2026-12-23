#pragma pseudocode raw

int FUN_021bfc88(void)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  int local_c8 [40];
  undefined4 uStack_28;
  
  piVar12 = local_c8;
  piVar10 = local_c8;
  uStack_28 = in_r3;
  piVar3 = (int *)FUN_021bee34(0);
  iVar9 = 0;
  iVar8 = 0;
  iVar11 = 0;
  do {
    iVar4 = DAT_0220a754 + iVar11;
    bVar13 = *(char *)(iVar4 + 0x234) != 0x00;
    cVar1 = 0x00;
    if (bVar13) {
      cVar1 = *(char *)(iVar4 + 0x235);
    }
    if (bVar13 && cVar1 != 0x00) {
      *(undefined1 *)(iVar4 + 0x182) = 0;
      iVar5 = piVar3[1] - *(int *)(iVar4 + 0x74);
      iVar6 = *piVar3 - *(int *)(iVar4 + 0x70);
      iVar7 = piVar3[2] - *(int *)(iVar4 + 0x78);
      lVar2 = (longlong)iVar7 * (longlong)iVar7 +
              (longlong)iVar6 * (longlong)iVar6 +
              (longlong)iVar5 * (longlong)iVar5 >> 0xc;
      if (((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((uint)lVar2 < 0xbd1000)
          ) && (iVar4 = FUN_021bf224(iVar4 + 0x70), iVar4 != 0)) {
        *piVar12 = iVar8;
        *(longlong *)(piVar12 + 2) = lVar2;
        piVar12 = piVar12 + 5;
        iVar9 = iVar9 + 1;
      }
    }
    iVar8 = iVar8 + 1;
    iVar11 = iVar11 + 0x238;
  } while (iVar8 < 8);
  FUN_021abe40(local_c8,iVar9);
  iVar8 = FUN_021ac56c();
  iVar11 = 0;
  if (0 < iVar9) {
    do {
      iVar4 = *piVar10 * 0x238 + DAT_0220a754;
      *(undefined1 *)(iVar4 + 0x182) = 1;
      FUN_021bfbf8(iVar4);
      FUN_02036978(iVar4);
      if (iVar11 == iVar8 + -1) {
        return iVar9;
      }
      iVar11 = iVar11 + 1;
      piVar10 = piVar10 + 5;
    } while (iVar11 < iVar9);
  }
  return iVar9;
}
