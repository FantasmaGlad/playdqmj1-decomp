#pragma pseudocode raw

void FUN_02054b6c(int param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  pcVar4 = &DAT_0216f7fc;
  do {
    pcVar1 = (char *)(param_1 + iVar3);
    if (*pcVar1 == -1) break;
    iVar3 = iVar3 + 1;
    *pcVar4 = *pcVar1;
    pcVar4 = pcVar4 + 1;
  } while (iVar3 < 0xb);
  if (10 < iVar3) {
    return;
  }
  puVar2 = &DAT_0216f7fc + iVar3;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = 0xff;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0xb);
  return;
}
