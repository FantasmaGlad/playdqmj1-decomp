#pragma pseudocode raw

void FUN_020523a8(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  DAT_0216ee50 = (char)param_2;
  uVar1 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  if (5 < param_2) {
    FUN_02008db0();
  }
  FUN_020435f0(param_2);
  FUN_02046fd8(uVar1);
  DAT_0216ee52 = (char)param_2;
  return;
}
