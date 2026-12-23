#pragma pseudocode raw

void FUN_02054aa8(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  pcVar2 = &DAT_0216f7b9 + param_1 * 0x13;
  do {
    *pcVar2 = *param_2;
    if (*param_2 == -1) break;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (iVar1 < 0x13);
  if (0x12 < iVar1) {
    return;
  }
  pcVar2 = &DAT_0216f7b9 + param_1 * 0x13 + iVar1;
  do {
    iVar1 = iVar1 + 1;
    *pcVar2 = -1;
    pcVar2 = pcVar2 + 1;
  } while (iVar1 < 0x13);
  return;
}
