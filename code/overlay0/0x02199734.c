#pragma pseudocode raw

void FUN_02199734(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_0204b868(param_2 - 1U & 0xff);
    FUN_02199094(param_1,uVar1,0);
    return;
  }
  if ((&DAT_0209a29a)[DAT_021ef176] == -1) {
    FUN_020523f4(5);
  }
  FUN_02052b24(param_1,0x86,0x18,0);
  return;
}
