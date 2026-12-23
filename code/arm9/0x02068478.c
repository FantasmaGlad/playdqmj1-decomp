#pragma pseudocode raw

void FUN_02068478(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                 int param_5)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  pcVar3 = (char *)FUN_0203ab78(param_2,param_1);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  iVar5 = param_5 + -1;
  iVar4 = 0;
  if (param_5 < 1) {
    return;
  }
  do {
    uVar9 = (uint)*(ushort *)(param_4 + iVar4 * 2);
    iVar8 = 0;
    iVar6 = *(int *)(param_3 + iVar4 * 4);
    if (uVar9 != 0) {
      do {
        bVar10 = SBORROW4(iVar4,iVar5);
        iVar1 = iVar4 - iVar5;
        *(char **)(iVar6 + iVar8 * 4) = pcVar3;
        if (iVar5 <= iVar4) {
          bVar10 = SBORROW4(iVar8,uVar9 - 1);
          iVar1 = iVar8 - (uVar9 - 1);
        }
        pcVar7 = pcVar3;
        if (iVar1 < 0 != bVar10) {
          do {
            pcVar3 = pcVar7 + 1;
            cVar2 = *pcVar7;
            pcVar7 = pcVar3;
          } while (cVar2 != -1);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar9);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < param_5);
  return;
}
