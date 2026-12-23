#pragma pseudocode raw

void FUN_022037f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  if (param_3 < 1) {
    return;
  }
  do {
    if (iVar6 < param_3) {
      iVar1 = iVar6 * 2;
      iVar7 = iVar6;
      do {
        sVar3 = *(short *)(param_2 + iVar7 * 2);
        if ((sVar3 < *(short *)(param_2 + iVar1)) ||
           ((*(short *)(param_2 + iVar1) == sVar3 &&
            (uVar5 = FUN_02035830(), (uVar5 & 1) != 0)))) {
          uVar2 = *(undefined1 *)(param_1 + iVar6);
          uVar4 = *(undefined2 *)(param_2 + iVar1);
          *(undefined1 *)(param_1 + iVar6) = *(undefined1 *)(param_1 + iVar7);
          *(undefined2 *)(param_2 + iVar1) =
               *(undefined2 *)(param_2 + iVar7 * 2);
          *(undefined1 *)(param_1 + iVar7) = uVar2;
          *(undefined2 *)(param_2 + iVar7 * 2) = uVar4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_3);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < param_3);
  return;
}
