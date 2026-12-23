#pragma pseudocode raw

void FUN_021d54ec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_020523f4(0);
  if (param_2 == 1) {
    FUN_0204e764(1,2);
  }
  FUN_02052e50(param_1,0x9e,param_2 + 1U & 0xffff,0,0);
  if (param_2 != 0) {
    return;
  }
  iVar1 = FUN_0204ba04();
  if (iVar1 == 0) {
    uVar2 = FUN_02053fb8(0x19,8,0x10);
    FUN_021d701c(0x19,uVar2);
    return;
  }
  return;
}
