#pragma pseudocode raw

void FUN_02054b0c(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = &DAT_0216f7b9 + param_1 * 0x13;
  iVar2 = 0;
  do {
    cVar1 = *pcVar3;
    *param_2 = cVar1;
    if (cVar1 == -1) {
      return;
    }
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (iVar2 < 0x13);
  return;
}
