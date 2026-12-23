#pragma pseudocode raw

undefined4
FUN_021e0c74(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  DAT_0221ea2c = FUN_0203ab78(&s_0221b5b8,0xffffffff,param_3,param_4,param_4);
  if (DAT_0221ea2c == 0) {
    return 0;
  }
  DAT_0221ea30 = DAT_0221ea2c + 8;
  return 1;
}
