#pragma pseudocode raw

undefined4
FUN_021bced4(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  _DAT_02208d0c = FUN_0203ab78(&s_021e0d04,1,param_3,param_4,param_4);
  if (_DAT_02208d0c == 0) {
    return 0;
  }
  DAT_02208d08 = _DAT_02208d0c + 8;
  return 1;
}
