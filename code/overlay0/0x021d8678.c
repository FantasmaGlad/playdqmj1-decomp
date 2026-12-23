#pragma pseudocode raw

void FUN_021d8678(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_020523f4(0);
  uVar1 = FUN_021d6174(param_2);
  iVar2 = FUN_02058e80((int)(short)uVar1);
  if (iVar2 < 1) {
    FUN_02052b24(param_1,0xa4,0x18,0,param_4);
    return;
  }
  FUN_021d6b7c(param_1,uVar1,0,1);
  return;
}
