#pragma pseudocode raw

int FUN_021d7d38(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 0;
  iVar7 = 0;
  iVar6 = iVar5;
  if (0 < param_1) {
    do {
      while (iVar5 = iVar5 + 1, iVar5 < param_1) {
        uVar1 = FUN_021d6174(iVar6);
        uVar2 = FUN_021d6174(iVar5);
        uVar3 = FUN_02049310(uVar1);
        uVar4 = FUN_02049310(uVar2);
        if (uVar4 < uVar3) {
          FUN_021d6184(iVar6,uVar2);
          FUN_021d6184(iVar5,uVar1);
          iVar7 = iVar7 + 1;
        }
      }
      iVar5 = iVar6 + 1;
      iVar6 = iVar5;
    } while (iVar5 < param_1);
  }
  return iVar7;
}
