#pragma pseudocode raw

int FUN_021caf14(undefined1 param_1,int param_2,int param_3,int param_4,
                undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = -1;
  iVar2 = FUN_021bb248(0);
  iVar3 = FUN_021bb248(0);
  piVar4 = (int *)FUN_021bb248(0);
  piVar5 = (int *)FUN_021bb248(0);
  iVar6 = FUN_021bb248(0);
  iVar7 = FUN_021bb248(0);
  lVar1 = (longlong)(param_4 - *(int *)(iVar3 + 8)) *
          (longlong)(param_4 - *(int *)(iVar2 + 8)) +
          (longlong)(param_2 - *piVar5) * (longlong)(param_2 - *piVar4) +
          (longlong)(param_3 - *(int *)(iVar6 + 4)) *
          (longlong)(param_3 - *(int *)(iVar7 + 4)) >> 0xc;
  bVar9 = 0x19000 < (uint)lVar1;
  iVar2 = (int)((ulonglong)lVar1 >> 0x20);
  if (((int)-(iVar2 + (uint)bVar9) < 0 !=
       (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar9))) &&
     (iVar8 = FUN_021caee0(), -1 < iVar8)) {
    iVar2 = iVar8 * 0x24c;
    FUN_020096bc(&DAT_0220a858 + iVar2,0);
    (&DAT_0220aa88)[iVar2] = 1;
    (&DAT_0220aa89)[iVar2] = param_1;
    (&DAT_0220aa98)[iVar8 * 0x93] = param_5;
    (&DAT_0220aa8c)[iVar8 * 0x93] = param_2;
    (&DAT_0220aa90)[iVar8 * 0x93] = param_3;
    (&DAT_0220aa94)[iVar8 * 0x93] = param_4;
  }
  return iVar8;
}
