#pragma pseudocode raw

bool FUN_021af7d4(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  
  piVar10 = &DAT_021ff228;
  piVar9 = (int *)0x0;
  iVar4 = 0;
  lVar2 = 0x27100000;
  iVar7 = 0;
  do {
    iVar8 = (int)((ulonglong)lVar2 >> 0x20);
    if ((char)piVar10[7] != 0x00) {
      uVar3 = (uint)*(byte *)((int)piVar10 + 0x1d);
      bVar12 = uVar3 == 2;
      if (bVar12) {
        uVar3 = (uint)(char)piVar10[8];
      }
      if (bVar12 && uVar3 == 0) {
        iVar5 = *(int *)(param_1 + 0x74) - piVar10[1];
        iVar11 = *(int *)(param_1 + 0x70) - *piVar10;
        iVar6 = *(int *)(param_1 + 0x78) - piVar10[2];
        lVar1 = (longlong)iVar6 * (longlong)iVar6 +
                (longlong)iVar11 * (longlong)iVar11 +
                (longlong)iVar5 * (longlong)iVar5 >> 0xc;
        iVar5 = (int)((ulonglong)lVar1 >> 0x20);
        bVar12 = (uint)lVar1 < (uint)lVar2;
        if ((int)(iVar5 - (iVar8 + (uint)bVar12)) < 0 !=
            (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar12))) {
          iVar4 = FUN_021aef3c(2,(int)*(char *)((int)piVar10 + 0x1e),1);
          piVar9 = piVar10;
          lVar2 = lVar1;
        }
      }
    }
    iVar7 = iVar7 + 1;
    piVar10 = piVar10 + 0xd;
  } while (iVar7 < 0x40);
  bVar12 = piVar9 != (int *)0x0 && iVar4 != 0;
  if (bVar12) {
    FUN_021ac4a4(param_1,piVar9);
  }
  return bVar12;
}
