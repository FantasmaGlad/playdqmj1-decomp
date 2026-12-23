#pragma pseudocode raw

int FUN_0219fa44(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  
  puVar4 = &DAT_02099e04;
  iVar3 = 0;
  iVar5 = 0;
  if (DAT_02099f30 != 0) {
    do {
      for (iVar2 = iVar3; iVar2 <= param_2; iVar2 = iVar2 + 1) {
        if (puVar4[0x12e] == *(char *)(param_1 + iVar2)) {
          uVar1 = *(undefined1 *)(param_1 + iVar3);
          *(char *)(param_1 + iVar3) = *(char *)(param_1 + iVar2);
          *(undefined1 *)(param_1 + iVar2) = uVar1;
          iVar3 = iVar3 + 1;
          break;
        }
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < (int)(uint)DAT_02099f30);
  }
  return iVar3;
}
