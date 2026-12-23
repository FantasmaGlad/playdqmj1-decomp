#pragma pseudocode raw

void FUN_020522a0(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_020095b0(0,param_1,0x2e0);
  FUN_02042ed8(param_4,param_2,0,0,param_3,0,0);
  *(undefined4 *)(param_1 + 0x2dc) = param_4;
  *(undefined4 *)(param_1 + 0x2d0) = param_2;
  *(short *)(param_1 + 0x2d8) = (short)param_3;
  *(undefined4 *)(param_1 + 0x2d4) = param_2;
  *(short *)(param_1 + 0x2da) = (short)param_3;
  return;
}
