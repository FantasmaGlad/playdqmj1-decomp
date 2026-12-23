#pragma pseudocode raw

int FUN_021cb6c4(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  undefined *puVar6;
  bool bVar7;
  
  puVar6 = &DAT_0220a858;
  iVar5 = 0;
  do {
    cVar3 = 0x00;
    if (puVar6[0x230] != 0x00) {
      cVar3 = puVar6[0x182];
    }
    if (puVar6[0x230] != 0x00 && cVar3 != 0x00) {
      lVar4 = (longlong)(*(int *)(puVar6 + 0x78) - param_1[2]) *
              (longlong)(*(int *)(puVar6 + 0x78) - param_1[2]) +
              (longlong)(*(int *)(puVar6 + 0x70) - *param_1) *
              (longlong)(*(int *)(puVar6 + 0x70) - *param_1) +
              (longlong)(*(int *)(puVar6 + 0x74) - param_1[1]) *
              (longlong)(*(int *)(puVar6 + 0x74) - param_1[1]) >> 0xc;
      iVar1 = (int)((ulonglong)lVar4 >> 0x20);
      bVar7 = (uint)lVar4 < param_2;
      iVar2 = (int)param_2 >> 0x1f;
      if ((int)(iVar1 - (iVar2 + (uint)bVar7)) < 0 !=
          (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar7))) {
        return iVar5;
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x24c;
  } while (iVar5 < 0x20);
  return -1;
}
