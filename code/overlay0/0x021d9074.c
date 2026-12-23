#pragma pseudocode raw

void FUN_021d9074(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_020523f4(0);
  if (param_2 == 1) {
    FUN_0204e764(1,2);
  }
  FUN_02052e50(param_1,0xad,param_2 + 1U & 0xffff,0,0);
  if (param_2 != 0) {
    return;
  }
  iVar1 = FUN_0204ba04();
  if (iVar1 == 0) {
    FUN_021d701c(0x19,100);
    return;
  }
  return;
}
