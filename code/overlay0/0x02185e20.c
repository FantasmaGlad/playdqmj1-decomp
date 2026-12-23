#pragma pseudocode raw

void FUN_02185e20(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052e50(0x19,0x87,0,0,0,param_4);
  if (param_1 == 0) {
    FUN_02052e50(0x19,0x88,0x54,0,2,param_4);
  }
  else {
    FUN_02052e50(0x19,0x88,0x55,0,2,param_4);
  }
  FUN_02050f84(4);
  FUN_02052e50(0x19,0x88,0x7d,0,0xe,param_4);
  FUN_02053458(0x19,((uint)DAT_02099f31 - (uint)DAT_02099f30) + -1,0,7,0x10);
  return;
}
