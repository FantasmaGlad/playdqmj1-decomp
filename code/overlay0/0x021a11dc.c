#pragma pseudocode raw

undefined4 FUN_021a11dc(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  iVar3 = param_1 * 0x194;
  if ((&DAT_0208f860)[param_1 * 0x65] == 2) {
    return 0;
  }
  if ((uint)*(byte *)(param_2 + 10) == (&DAT_0208f860)[param_1 * 0x65]) {
    return 0;
  }
  uVar4 = FUN_021a117c(param_2);
  switch(uVar4) {
  case 0:
    if (*(char *)((int)&DAT_0208f85c + iVar3 + 3) == *(char *)(param_2 + 4)) {
      return 1;
    }
    break;
  case 1:
    if (*(short *)(&DAT_0208f85c + param_1 * 0x65) == *(short *)(param_2 + 6)) {
      return 1;
    }
    break;
  case 2:
    if (*(char *)((int)&DAT_0208f85c + iVar3 + 2) == *(char *)(param_2 + 5)) {
      return 1;
    }
    break;
  case 3:
    cVar1 = *(char *)((int)&DAT_0208f85c + iVar3 + 3);
    cVar2 = *(char *)(param_2 + 4);
    bVar5 = cVar1 == cVar2;
    if (bVar5) {
      cVar1 = *(char *)((int)&DAT_0208f85c + iVar3 + 2);
      cVar2 = *(char *)(param_2 + 5);
    }
    if (bVar5 && cVar1 == cVar2) {
      return 1;
    }
  }
  return 0;
}
