#pragma pseudocode raw

undefined4
FUN_02058398(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,
            char param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 < 1) {
    FUN_02053148(param_1,param_2,param_4 & 0xffff,param_5,param_4);
  }
  else {
    iVar2 = 1;
    iVar3 = 1;
    uVar4 = param_4;
    if (param_5 == 0x00) {
      uVar4 = param_4 - (param_3 + -1);
    }
    if (1 < param_3) {
      do {
        iVar3 = iVar3 * 10;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_3);
    }
    iVar2 = 0;
    if (0 < param_3) {
      do {
        if (iVar3 == 0) {
          uVar1 = param_2;
        }
        else {
          uVar1 = FUN_020273e8(param_2,iVar3);
        }
        FUN_02053148(param_1,uVar1,uVar4 & 0xffff,0,param_4);
        uVar4 = uVar4 + 1;
        FUN_020273e8(param_2,iVar3);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 / 10;
        param_2 = extraout_r1;
      } while (iVar2 < param_3);
    }
  }
  return 1;
}
