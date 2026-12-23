#pragma pseudocode raw

void FUN_0205c3cc(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_020095b0(0,&DAT_0217d980,0x120);
    FUN_020095b0(0,&DAT_0217d960,0x20);
    return;
  }
  FUN_0205c27c(param_2);
  FUN_02004e74(&DAT_0217d980,(param_1 * 9 + 0x1d) * 0x20,0x120);
  FUN_02041ae0(&DAT_0217d960,(param_1 + 9) * 0x20,0x20);
  FUN_02041c30();
  return;
}
