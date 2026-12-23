#pragma pseudocode raw

void FUN_02043d8c(int param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  
  FUN_02046fb8();
  pcVar2 = *(char **)(*(int *)(*(int *)(&DAT_0206dff8 + param_1 * 4) +
                              param_2 * 4) + param_3 * 4);
  while( true ) {
    cVar1 = *pcVar2;
    *param_4 = cVar1;
    if (cVar1 == -1) break;
    param_4 = param_4 + 1;
    pcVar2 = pcVar2 + 1;
  }
  return;
}
