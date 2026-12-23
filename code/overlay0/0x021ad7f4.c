#pragma pseudocode raw

undefined2 FUN_021ad7f4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (param_1 < param_3) {
    iVar4 = (int)*(char *)(param_2 + param_1 + 1);
    if ((iVar4 < 0) &&
       (iVar1 = FUN_021ad740(param_2 + 4,param_2 + 9,param_4,param_4,param_4),
       0 < iVar1)) {
      uVar2 = FUN_0203e650();
      FUN_020275f4(uVar2,iVar1);
      iVar4 = FUN_021ad78c(param_2 + 4,param_2 + 9,param_4,extraout_r1);
    }
    if (-1 < iVar4) {
      *(char *)(param_4 + param_1) = (char)iVar4;
      uVar3 = *(undefined2 *)(param_2 + iVar4 * 2 + 0xe);
    }
  }
  return uVar3;
}
