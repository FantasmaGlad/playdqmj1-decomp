#pragma pseudocode raw

undefined4
FUN_02217c28(undefined2 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_02048774(param_1);
  iVar2 = FUN_02036124((uint)DAT_0221e402 + (int)DAT_02220bf5 & 0xff,param_1,
                       (int)DAT_02220bf5,(uint)DAT_0221e402,param_4);
  if (iVar1 == 1) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    return uVar3;
  }
  if (iVar1 != 2) {
    return 8;
  }
  if (iVar2 == 0) {
    uVar3 = 4;
  }
  else {
    uVar3 = 7;
  }
  return uVar3;
}
