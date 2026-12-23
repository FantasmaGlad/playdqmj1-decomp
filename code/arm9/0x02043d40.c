#pragma pseudocode raw

void FUN_02043d40(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_02046fb8();
  pcVar3 = *(char **)(*(int *)(*(int *)(&DAT_0206dff8 + param_1 * 4) +
                              param_2 * 4) + param_3 * 4);
  while( true ) {
    cVar1 = *pcVar3;
    *(char *)(iVar2 + param_4 + 0x6a) = cVar1;
    if (cVar1 == -1) break;
    param_4 = param_4 + 1 & 0xff;
    pcVar3 = pcVar3 + 1;
  }
  return;
}
