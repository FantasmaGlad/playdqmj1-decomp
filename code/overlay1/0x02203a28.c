#pragma pseudocode raw

void FUN_02203a28(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  if (0 < param_4) {
    do {
      if (iVar8 < param_4) {
        iVar1 = iVar8 * 2;
        iVar9 = iVar8;
        do {
          sVar4 = *(short *)(param_2 + iVar9 * 2);
          if ((sVar4 < *(short *)(param_2 + iVar1)) ||
             ((*(short *)(param_2 + iVar1) == sVar4 &&
              (uVar7 = FUN_02035830(), (uVar7 & 1) != 0)))) {
            uVar3 = *(undefined1 *)(param_1 + iVar8);
            uVar5 = *(undefined2 *)(param_2 + iVar1);
            uVar6 = *(undefined2 *)(param_3 + iVar1);
            iVar2 = iVar9 * 2;
            *(undefined1 *)(param_1 + iVar8) = *(undefined1 *)(param_1 + iVar9);
            *(undefined2 *)(param_2 + iVar1) = *(undefined2 *)(param_2 + iVar2);
            *(undefined2 *)(param_3 + iVar1) = *(undefined2 *)(param_3 + iVar2);
            *(undefined1 *)(param_1 + iVar9) = uVar3;
            *(undefined2 *)(param_2 + iVar2) = uVar5;
            *(undefined2 *)(param_3 + iVar2) = uVar6;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < param_4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_4);
  }
  iVar8 = 0;
  if (param_4 < 1) {
    return;
  }
  do {
    if (iVar8 < param_4) {
      iVar1 = iVar8 * 2;
      iVar9 = iVar8;
      do {
        iVar2 = iVar9 * 2;
        sVar4 = *(short *)(param_3 + iVar1);
        if (sVar4 < *(short *)(param_3 + iVar2)) {
          uVar3 = *(undefined1 *)(param_1 + iVar8);
          uVar5 = *(undefined2 *)(param_2 + iVar1);
          *(undefined1 *)(param_1 + iVar8) = *(undefined1 *)(param_1 + iVar9);
          *(undefined2 *)(param_2 + iVar1) = *(undefined2 *)(param_2 + iVar2);
          *(undefined2 *)(param_3 + iVar1) = *(undefined2 *)(param_3 + iVar2);
          *(undefined1 *)(param_1 + iVar9) = uVar3;
          *(undefined2 *)(param_2 + iVar2) = uVar5;
          *(short *)(param_3 + iVar2) = sVar4;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_4);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < param_4);
  return;
}
