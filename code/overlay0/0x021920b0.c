#pragma pseudocode raw

void FUN_021920b0(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_02052b94(0x19,8,0,param_4,param_4);
  FUN_020528d4(0x19,1);
  uVar1 = FUN_0204b868(param_1);
  FUN_02052b94(0x19,0x80,uVar1);
  if (param_2 != 0) {
    FUN_020528d4(0x19,2);
    FUN_02052e50(0x19,0x81,6,8,6);
    FUN_0204b868(param_1);
    uVar1 = FUN_02039668();
    FUN_02053458(0x19,uVar1,0,0xe,6);
    FUN_020528d4(0x19,1);
  }
  FUN_0204b868(param_1);
  FUN_02191c6c();
  FUN_020528d4(0x19,2);
  return;
}
