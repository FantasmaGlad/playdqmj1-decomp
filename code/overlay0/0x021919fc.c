#pragma pseudocode raw

void FUN_021919fc(undefined1 param_1,char param_2,undefined1 param_3)

{
  FUN_021d6f30(param_1,DAT_02099f2c >> 0x12,0,param_2,param_3,0);
  FUN_02052e50(param_1,0x83,0x1b,param_2 + 0x01,param_3);
  FUN_021d6f30(param_1,(DAT_02099f2c & 0x3ffff) >> 0xc,2,param_2 + 0x02,
               param_3,1);
  FUN_02052e50(param_1,0x83,0x1b,param_2 + 0x04,param_3);
  FUN_021d6f30(param_1,(DAT_02099f2c & 0xfff) >> 6,2,param_2 + 0x05,param_3,1)
  ;
  return;
}
