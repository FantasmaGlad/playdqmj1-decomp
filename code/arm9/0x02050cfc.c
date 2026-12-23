#pragma pseudocode raw

void FUN_02050cfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0218dac8();
  if (iVar1 == -1) {
    return;
  }
  FUN_0204a984(&DAT_0216ed4c,iVar1 + 0x55U & 0xff,param_1,param_2,param_4);
  return;
}
