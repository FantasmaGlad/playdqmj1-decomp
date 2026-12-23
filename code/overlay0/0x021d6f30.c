#pragma pseudocode raw

undefined4
FUN_021d6f30(uint param_1,undefined4 param_2,int param_3,uint param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  
  if (param_3 < 1) {
    FUN_02053458(param_1,param_2,param_6,param_4,param_5);
  }
  else {
    uVar1 = param_1;
    if (param_6 == 0) {
      uVar1 = param_4 - (param_3 + -1);
    }
    iVar3 = 1;
    if (param_6 == 0) {
      param_4 = uVar1 & 0xff;
    }
    iVar4 = 1;
    if (1 < param_3) {
      do {
        iVar4 = iVar4 * 10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3);
    }
    iVar3 = 0;
    if (0 < param_3) {
      do {
        if (iVar4 == 0) {
          uVar2 = param_2;
        }
        else {
          uVar2 = FUN_020273e8(param_2,iVar4);
        }
        FUN_02053458(param_1,uVar2,param_6,param_4,param_5);
        param_4 = param_4 + 1 & 0xff;
        FUN_020273e8(param_2,iVar4);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 / 10;
        param_2 = extraout_r1;
      } while (iVar3 < param_3);
    }
  }
  return 1;
}
