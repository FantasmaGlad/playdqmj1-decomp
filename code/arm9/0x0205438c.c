#pragma pseudocode raw

void FUN_0205438c(undefined1 param_1,undefined2 param_2,undefined2 param_3,
                 undefined2 param_4,undefined2 param_5,undefined1 param_6,
                 undefined1 param_7,char *param_8,byte param_9)

{
  uint uVar1;
  
  DAT_0216f554 = param_1;
  DAT_0216f544 = param_2;
  DAT_0216f546 = param_3;
  DAT_0216f548 = param_4;
  DAT_0216f54a = param_5;
  DAT_0216f555 = param_6;
  uVar1 = (uint)param_9;
  DAT_0216f556 = param_7;
  DAT_0216f557 = param_9;
  if (param_8 != (char *)0x0) {
    uVar1 = (uint)*param_8;
  }
  if (param_8 != (char *)0x0 && uVar1 != 0) {
    FUN_02054374(param_8);
    return;
  }
  return;
}
