#pragma pseudocode raw

void FUN_02203880(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  if (0 < param_4) {
    do {
      if (iVar8 < param_4) {
        iVar7 = iVar8 * 2;
        iVar9 = iVar8;
        do {
          sVar4 = *(short *)(param_2 + iVar9 * 2);
          if ((*(short *)(param_2 + iVar7) < sVar4) ||
             ((*(short *)(param_2 + iVar7) == sVar4 &&
              (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)))) {
            uVar1 = *(undefined1 *)(param_1 + iVar8);
            uVar5 = *(undefined2 *)(param_2 + iVar7);
            uVar2 = *(undefined1 *)(param_3 + iVar8);
            *(undefined1 *)(param_1 + iVar8) = *(undefined1 *)(param_1 + iVar9);
            *(undefined2 *)(param_2 + iVar7) =
                 *(undefined2 *)(param_2 + iVar9 * 2);
            *(undefined1 *)(param_3 + iVar8) = *(undefined1 *)(param_3 + iVar9);
            *(undefined1 *)(param_1 + iVar9) = uVar1;
            *(undefined2 *)(param_2 + iVar9 * 2) = uVar5;
            *(undefined1 *)(param_3 + iVar9) = uVar2;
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
      iVar7 = iVar8;
      do {
        bVar3 = *(byte *)(param_3 + iVar8);
        if (*(byte *)(param_3 + iVar7) < bVar3) {
          uVar1 = *(undefined1 *)(param_1 + iVar8);
          uVar5 = *(undefined2 *)(param_2 + iVar8 * 2);
          *(undefined1 *)(param_1 + iVar8) = *(undefined1 *)(param_1 + iVar7);
          *(undefined2 *)(param_2 + iVar8 * 2) =
               *(undefined2 *)(param_2 + iVar7 * 2);
          *(undefined1 *)(param_3 + iVar8) = *(undefined1 *)(param_3 + iVar7);
          *(undefined1 *)(param_1 + iVar7) = uVar1;
          *(undefined2 *)(param_2 + iVar7 * 2) = uVar5;
          *(byte *)(param_3 + iVar7) = bVar3;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_4);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < param_4);
  return;
}
