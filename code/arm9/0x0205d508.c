#pragma pseudocode raw

void FUN_0205d508(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char cVar12;
  int in_lr;
  bool bVar13;
  
  for (iVar9 = 3; -1 < iVar9; iVar9 = iVar9 + -1) {
    if ((&DAT_0217dba0)[iVar9] == 1) {
      cVar1 = *(char *)(&DAT_0217dbc4 + iVar9 * 0x30);
      cVar12 = *(char *)(param_1 + 1);
      bVar5 = false;
      bVar13 = cVar1 == cVar12;
      if (bVar13) {
        cVar1 = *(char *)((int)&DAT_0217dbc4 + iVar9 * 0xc0 + 1);
        cVar12 = *(char *)((int)param_1 + 5);
      }
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      if ((bVar13 && cVar1 == cVar12) &&
         (*(char *)((int)&DAT_0217dbc4 + iVar9 * 0xc0 + 2) ==
          *(char *)((int)param_1 + 6))) {
        bVar2 = true;
      }
      if ((bVar2) &&
         (*(char *)((int)&DAT_0217dbc4 + iVar9 * 0xc0 + 3) ==
          *(char *)((int)param_1 + 7))) {
        bVar3 = true;
      }
      if ((bVar3) &&
         (*(char *)(&DAT_0217dbc8 + iVar9 * 0x30) == *(char *)(param_1 + 2))) {
        bVar4 = true;
      }
      if ((bVar4) &&
         (*(char *)((int)&DAT_0217dbc8 + iVar9 * 0xc0 + 1) ==
          *(char *)((int)param_1 + 9))) {
        bVar5 = true;
      }
      if (bVar5) {
        (&DAT_0217db98)[iVar9] = 0x96;
        return;
      }
    }
    else {
      in_lr = iVar9;
    }
  }
  if (in_lr == 3) {
    return;
  }
  if (DAT_0217db86 != *(short *)(param_1 + 0x14)) {
    return;
  }
  puVar11 = &DAT_0217dbc0 + in_lr * 0x30;
  (&DAT_0217dba0)[in_lr] = 1;
  (&DAT_0217db98)[in_lr] = 0x96;
  iVar9 = 0xc;
  do {
    uVar6 = *param_1;
    uVar7 = param_1[1];
    uVar8 = param_1[2];
    uVar10 = param_1[3];
    param_1 = param_1 + 4;
    *puVar11 = uVar6;
    puVar11[1] = uVar7;
    puVar11[2] = uVar8;
    puVar11[3] = uVar10;
    puVar11 = puVar11 + 4;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return;
}
