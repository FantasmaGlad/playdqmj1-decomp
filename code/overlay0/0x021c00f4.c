#pragma pseudocode raw

int FUN_021c00f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar5 = 0;
  iVar1 = FUN_021bff98();
  if (-1 < iVar1) {
    local_30 = param_2;
    local_2c = param_3;
    local_28 = param_4;
    FUN_021beaf0(&local_30);
    puVar6 = &DAT_0220a77c + iVar1 * 2;
    iVar2 = FUN_021bff34(param_1);
    if (iVar2 != 0) {
      FUN_020096bc(puVar6,0,8);
      iVar4 = 0;
      do {
        iVar3 = *(int *)(iVar2 + iVar4 * 8);
        if (iVar3 < 1) break;
        iVar3 = FUN_02038024(iVar3,local_30,local_2c,local_28);
        if (-1 < iVar3) {
          param_5 = FUN_021beb60(param_5);
          FUN_0203816c(iVar3,param_5);
          FUN_0203825c(iVar3,param_6);
          *(char *)((int)puVar6 + iVar4 + 4) = (char)iVar3;
          iVar5 = iVar5 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 4);
      if (0 < iVar5) {
        *puVar6 = 1;
      }
    }
  }
  return iVar1;
}
