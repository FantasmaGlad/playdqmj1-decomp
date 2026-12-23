#pragma pseudocode raw

int FUN_021b9810(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  
  piVar4 = (int *)FUN_021abc70(0);
  piVar8 = (int *)(param_1 * 0x14 + param_2);
  puVar7 = &DAT_02201ae8;
  iVar6 = 0;
  do {
    cVar1 = 0x00;
    if (puVar7[0x230] != 0x00) {
      cVar1 = puVar7[0x236];
    }
    if (puVar7[0x230] != 0x00 && cVar1 != 0x00) {
      bVar2 = puVar7[0x182];
      puVar7[0x182] = 0;
      if (((puVar7[0x255] != 0x03) &&
          (lVar3 = (longlong)(piVar4[2] - *(int *)(puVar7 + 0x78)) *
                   (longlong)(piVar4[2] - *(int *)(puVar7 + 0x78)) +
                   (longlong)(*piVar4 - *(int *)(puVar7 + 0x70)) *
                   (longlong)(*piVar4 - *(int *)(puVar7 + 0x70)) +
                   (longlong)(piVar4[1] - *(int *)(puVar7 + 0x74)) *
                   (longlong)(piVar4[1] - *(int *)(puVar7 + 0x74)) >> 0xc,
          (int)((ulonglong)lVar3 >> 0x20) < (int)(uint)((uint)lVar3 < 0xbd1000))
          ) && (iVar5 = FUN_021abd38(puVar7 + 0x70), iVar5 != 0)) {
        *piVar8 = iVar6;
        *(longlong *)(piVar8 + 2) = lVar3;
        piVar8[4] = (uint)bVar2;
        piVar8[1] = 0;
        piVar8 = piVar8 + 5;
        param_1 = param_1 + 1;
      }
    }
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 0x278;
  } while (iVar6 < 0x20);
  return param_1;
}
