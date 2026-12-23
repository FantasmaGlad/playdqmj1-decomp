#pragma pseudocode raw

int FUN_021d7dcc(int param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_021d7c9c(0,param_1,param_3,param_4,param_4);
  iVar5 = 0;
  iVar6 = iVar5;
  if (0 < param_1) {
    do {
      while (iVar5 = iVar5 + 1, iVar5 < param_1) {
        uVar1 = FUN_021d6174(iVar6);
        uVar2 = FUN_021d6174(iVar5);
        iVar3 = FUN_021d7a28(uVar1);
        iVar4 = FUN_021d7a28(uVar2);
        if ((0 < iVar3) < (0 < iVar4)) {
          FUN_021d6184(iVar6,uVar2);
          FUN_021d6184(iVar5,uVar1);
        }
      }
      iVar5 = iVar6 + 1;
      iVar6 = iVar5;
    } while (iVar5 < param_1);
  }
  iVar6 = 0;
  iVar5 = 0;
  if (0 < param_1) {
    do {
      FUN_021d6174(iVar6);
      iVar3 = FUN_021d7a28();
      if (iVar3 < 1) break;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar6 < param_1);
  }
  FUN_021d7c9c(iVar5,param_1);
  return iVar5;
}
