#pragma pseudocode raw

int FUN_021bd5b0(int *param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar5 = 0;
  puVar6 = &DAT_02208d14;
  iVar4 = 0;
  do {
    if (puVar6[0x100] != 0x00) {
      iVar3 = param_1[1] - *(int *)(puVar6 + 0x74);
      iVar7 = *param_1 - *(int *)(puVar6 + 0x70);
      iVar8 = param_1[2] - *(int *)(puVar6 + 0x78);
      lVar1 = (longlong)iVar8 * (longlong)iVar8 +
              (longlong)iVar7 * (longlong)iVar7 +
              (longlong)iVar3 * (longlong)iVar3 >> 0xc;
      uVar2 = (uint)lVar1;
      iVar3 = (int)((ulonglong)lVar1 >> 0x20);
      if (iVar3 < (int)(uint)(uVar2 < 0xa3c)) {
        if (param_2 == (int *)0x0) {
          iVar5 = 1;
        }
        else {
          iVar9 = param_2[1] - *(int *)(puVar6 + 0x74);
          iVar8 = *param_2 - *(int *)(puVar6 + 0x70);
          iVar7 = param_2[2] - *(int *)(puVar6 + 0x78);
          lVar1 = (longlong)iVar7 * (longlong)iVar7 +
                  (longlong)iVar8 * (longlong)iVar8 +
                  (longlong)iVar9 * (longlong)iVar9 >> 0xc;
          bVar10 = uVar2 < (uint)lVar1;
          iVar7 = (int)((ulonglong)lVar1 >> 0x20);
          if ((int)(iVar3 - (iVar7 + (uint)bVar10)) < 0 !=
              (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)bVar10))) {
            iVar5 = 1;
          }
        }
        if (iVar5 != 0) {
          return iVar5;
        }
      }
    }
    iVar4 = iVar4 + 1;
    puVar6 = puVar6 + 0x108;
    if (0xf < iVar4) {
      return iVar5;
    }
  } while( true );
}
