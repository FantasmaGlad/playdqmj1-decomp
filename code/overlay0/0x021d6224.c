#pragma pseudocode raw

void FUN_021d6224(undefined1 *param_1,undefined1 param_2,undefined4 param_3,
                 undefined4 param_4,undefined4 param_5,undefined4 param_6,
                 int param_7,int param_8)

{
  *param_1 = param_2;
  param_1[1] = (char)param_3;
  param_1[2] = (char)param_4;
  *(undefined4 *)(param_1 + 4) = param_5;
  *(undefined4 *)(param_1 + 8) = param_6;
  if (param_8 == 0) {
    if (param_7 < 0) {
      param_7 = *(int *)(param_1 + 0xc);
    }
    FUN_0204bb60(param_1,param_3,(param_7 << 0x18) >> 0x18,param_7 << 0x18,
                 param_4);
    return;
  }
  if (param_7 < 0) {
    param_7 = *(int *)(param_1 + 0xc);
  }
  FUN_0204bde8(param_1,param_3,(int)(char)param_7);
  return;
}
