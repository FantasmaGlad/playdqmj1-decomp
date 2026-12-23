#pragma pseudocode raw

int FUN_021cb540(int param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  
  piVar3 = (int *)FUN_021abc70(0);
  piVar7 = (int *)(param_1 * 0x14 + param_2);
  puVar6 = &DAT_0220a858;
  iVar5 = 0;
  do {
    if (puVar6[0x230] != 0x00) {
      bVar1 = puVar6[0x182];
      puVar6[0x182] = 0;
      lVar2 = (longlong)(piVar3[2] - *(int *)(puVar6 + 0x78)) *
              (longlong)(piVar3[2] - *(int *)(puVar6 + 0x78)) +
              (longlong)(*piVar3 - *(int *)(puVar6 + 0x70)) *
              (longlong)(*piVar3 - *(int *)(puVar6 + 0x70)) +
              (longlong)(piVar3[1] - *(int *)(puVar6 + 0x74)) *
              (longlong)(piVar3[1] - *(int *)(puVar6 + 0x74)) >> 0xc;
      if (((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((uint)lVar2 < 0xbd1000)
          ) && (iVar4 = FUN_021abd38(puVar6 + 0x70), iVar4 != 0)) {
        *piVar7 = iVar5;
        *(longlong *)(piVar7 + 2) = lVar2;
        piVar7[4] = (uint)bVar1;
        piVar7[1] = 1;
        piVar7 = piVar7 + 5;
        param_1 = param_1 + 1;
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x24c;
  } while (iVar5 < 0x20);
  return param_1;
}
