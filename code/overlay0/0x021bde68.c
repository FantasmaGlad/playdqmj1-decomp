#pragma pseudocode raw

int FUN_021bde68(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = iVar2;
    if (*(char *)(param_1 + iVar2) == -1) break;
    iVar2 = iVar2 + 1;
    iVar3 = 0x200;
  } while (iVar2 < 0x200);
  iVar2 = 0;
  do {
    if ((0x1fe < iVar3) || (pcVar1 = (char *)(param_2 + iVar2), *pcVar1 == -1))
    break;
    iVar2 = iVar2 + 1;
    *(char *)(param_1 + iVar3) = *pcVar1;
    iVar3 = iVar3 + 1;
  } while (iVar2 < 0x200);
  *(undefined1 *)(param_1 + iVar3) = 0xff;
  return iVar3;
}
