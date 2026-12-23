#pragma pseudocode raw

undefined4 FUN_021d701c(undefined4 param_1,short param_2)

{
  FUN_021d6e48(param_1,DAT_02099f2c >> 0x12,0,param_2,0);
  FUN_02052b24(param_1,0x83,0x1b,param_2 + 1);
  FUN_021d6e48(param_1,(DAT_02099f2c & 0x3ffff) >> 0xc,2,param_2 + 2,1);
  FUN_02052b24(param_1,0x83,0x1b,param_2 + 4);
  FUN_021d6e48(param_1,(DAT_02099f2c & 0xfff) >> 6,2,param_2 + 5,1);
  return 1;
}
