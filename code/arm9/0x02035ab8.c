#pragma pseudocode raw

void FUN_02035ab8(char *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char local_20 [12];
  
  iVar6 = 0;
  iVar5 = 0;
  do {
    iVar3 = iVar5;
    uVar1 = (uint)param_1 / 10;
    cVar2 = (char)param_1;
    iVar4 = (int)param_1 * -0x33333333;
    param_1 = (char *)((uint)param_1 / 10);
    local_20[iVar3] = cVar2 + (char)uVar1 * -10;
    iVar5 = iVar3 + 1;
    if (param_1 == (undefined1 *)0x0) break;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 9);
  iVar6 = 0;
  if (iVar5 != 0) {
    pcVar7 = local_20 + iVar3 + 1;
    param_1 = local_20;
    do {
      iVar5 = iVar5 + -1;
      iVar3 = FUN_02046fb8(param_1,iVar4);
      iVar4 = param_2 + iVar6;
      pcVar7 = pcVar7 + -1;
      param_1 = (char *)(iVar3 + iVar4);
      param_1[0x6a] = *pcVar7;
      iVar6 = iVar6 + 1;
    } while (iVar5 != 0);
  }
  iVar5 = FUN_02046fb8(param_1,iVar4);
  *(undefined1 *)(iVar6 + iVar5 + param_2 + 0x6a) = 0xff;
  return;
}
