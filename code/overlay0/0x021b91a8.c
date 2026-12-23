#pragma pseudocode raw

void FUN_021b91a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_0204299c(3,0x10000,param_3,param_4,param_4);
  FUN_0203e7b0();
  FUN_0203e7f0();
  FUN_0203e834();
  FUN_0203ad14();
  FUN_02002f80(0xb);
  FUN_02003158(0x10);
  FUN_020029f4(0x60);
  FUN_02002830(1,0,1);
  _DAT_0400000a = _DAT_0400000a & 0x43;
  _DAT_0400000c = _DAT_0400000c & 0x43 | 0x100;
  _DAT_0400000e = _DAT_0400000e & 0x43 | 0x200;
  FUN_02038778();
  FUN_0203e5c0(2);
  FUN_02040f18(0);
  FUN_020389e8(0x3f);
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x700;
  _DAT_04000008 = _DAT_04000008 & 0xfffc | 3;
  _DAT_0400000a = _DAT_0400000a & 0xfffc | 1;
  _DAT_0400000c = _DAT_0400000c & 0xfffc | 2;
  FUN_020290ec(&DAT_022017dc);
  return;
}
