#pragma pseudocode raw

void FUN_02190f20(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    FUN_0204e764(param_2,2,param_3,param_4,param_4);
    FUN_02052b94(param_1,0x83,0xb);
    return;
  }
  FUN_02052b94(param_1,0x83,10);
  iVar1 = FUN_0204ba04();
  if (iVar1 == 0) {
    uVar2 = FUN_02053fb8(0x19,8,0x10);
    FUN_021d701c(0x19,uVar2);
    return;
  }
  return;
}
