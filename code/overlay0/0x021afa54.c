#pragma pseudocode raw

undefined4 FUN_021afa54(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  bool bVar7;
  
  psVar6 = &DAT_021fed28;
  iVar4 = 0;
  do {
    if ((*psVar6 != 0) && (*(byte *)(psVar6 + 1) == param_2 || param_3 == 0)) {
      uVar5 = *(uint *)(psVar6 + 8);
      lVar3 = (longlong)(param_1[2] - *(int *)(psVar6 + 6)) *
              (longlong)(param_1[2] - *(int *)(psVar6 + 6)) +
              (longlong)(*param_1 - *(int *)(psVar6 + 2)) *
              (longlong)(*param_1 - *(int *)(psVar6 + 2)) +
              (longlong)(param_1[1] - *(int *)(psVar6 + 4)) *
              (longlong)(param_1[1] - *(int *)(psVar6 + 4)) >> 0xc;
      iVar1 = (int)uVar5 >> 0x1f;
      bVar7 = (uint)lVar3 < uVar5;
      iVar2 = (int)((ulonglong)lVar3 >> 0x20);
      if ((int)(iVar2 - (iVar1 + (uint)bVar7)) < 0 !=
          (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar7))) {
        if (param_3 == 0) {
          return 1;
        }
        DAT_021fd082 = *psVar6;
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    psVar6 = psVar6 + 10;
  } while (iVar4 < 0x40);
  return 0;
}
