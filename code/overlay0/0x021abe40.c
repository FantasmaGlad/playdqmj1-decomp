#pragma pseudocode raw

int FUN_021abe40(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  
  iVar11 = 0;
  if (0 < param_2) {
    puVar12 = param_1;
    do {
      iVar13 = iVar11 + 1;
      if (iVar13 < param_2) {
        puVar14 = param_1 + iVar13 * 5;
        do {
          iVar6 = puVar12[3];
          iVar3 = puVar14[3];
          if ((int)(iVar3 - (iVar6 + (uint)((uint)puVar14[2] < (uint)puVar12[2])
                            )) < 0 !=
              (SBORROW4(iVar3,iVar6) !=
              SBORROW4(iVar3 - iVar6,(uint)((uint)puVar14[2] < (uint)puVar12[2])
                      ))) {
            uVar1 = *puVar12;
            uVar4 = puVar12[1];
            uVar7 = puVar12[2];
            uVar9 = puVar12[3];
            uVar2 = puVar12[4];
            uVar5 = puVar14[1];
            uVar8 = puVar14[2];
            uVar10 = puVar14[3];
            *puVar12 = *puVar14;
            puVar12[1] = uVar5;
            puVar12[2] = uVar8;
            puVar12[3] = uVar10;
            puVar12[4] = puVar14[4];
            *puVar14 = uVar1;
            puVar14[1] = uVar4;
            puVar14[2] = uVar7;
            puVar14[3] = uVar9;
            puVar14[4] = uVar2;
          }
          iVar13 = iVar13 + 1;
          puVar14 = puVar14 + 5;
        } while (iVar13 < param_2);
      }
      iVar11 = iVar11 + 1;
      puVar12 = puVar12 + 5;
    } while (iVar11 < param_2);
  }
  iVar11 = 0;
  if (0 < param_2) {
    puVar12 = param_1;
    do {
      iVar13 = iVar11 + 1;
      if (iVar13 < param_2) {
        puVar14 = param_1 + iVar13 * 5;
        do {
          if ((int)puVar12[4] < (int)puVar14[4]) {
            uVar1 = *puVar12;
            uVar4 = puVar12[1];
            uVar7 = puVar12[2];
            uVar9 = puVar12[3];
            uVar2 = puVar12[4];
            uVar5 = puVar14[1];
            uVar8 = puVar14[2];
            uVar10 = puVar14[3];
            *puVar12 = *puVar14;
            puVar12[1] = uVar5;
            puVar12[2] = uVar8;
            puVar12[3] = uVar10;
            puVar12[4] = puVar14[4];
            *puVar14 = uVar1;
            puVar14[1] = uVar4;
            puVar14[2] = uVar7;
            puVar14[3] = uVar9;
            puVar14[4] = uVar2;
          }
          iVar13 = iVar13 + 1;
          puVar14 = puVar14 + 5;
        } while (iVar13 < param_2);
      }
      iVar11 = iVar11 + 1;
      puVar12 = puVar12 + 5;
    } while (iVar11 < param_2);
  }
  return param_2;
}
