#pragma pseudocode raw

int FUN_021d7b98(int param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r9;
  
  FUN_021d7a48(0,param_1,param_3,param_4,param_4);
  iVar5 = 0;
  iVar6 = iVar5;
  if (0 < param_1) {
    do {
      while (iVar5 = iVar5 + 1, iVar5 < param_1) {
        uVar2 = FUN_021d6174(iVar6);
        uVar3 = FUN_021d6174(iVar5);
        iVar4 = FUN_02058e80((int)(short)uVar2);
        if (0 < iVar4) {
          unaff_r9 = 1;
        }
        if (iVar4 < 1) {
          unaff_r9 = 0;
        }
        iVar4 = FUN_02058e80((int)(short)uVar3);
        if (unaff_r9 < (int)(uint)(0 < iVar4)) {
          FUN_021d6184(iVar6,uVar3);
          FUN_021d6184(iVar5,uVar2);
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
      sVar1 = FUN_021d6174(iVar6);
      iVar4 = FUN_02058e80((int)sVar1);
      if (iVar4 < 1) break;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar6 < param_1);
  }
  FUN_021d7a48(iVar5,param_1);
  return iVar5;
}
