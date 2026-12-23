#pragma pseudocode raw

void FUN_0219b598(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_020528d4(0x19,1,param_3,param_4,param_4);
    FUN_02052e50(0x19,0x97,0x23,0,0);
    FUN_0205f074(&DAT_021ef334,0,5);
    DAT_021ef2e8 = 1;
    DAT_021ddef4 = DAT_021ef340;
    FUN_0205c2e0(0);
    FUN_02050f84(3);
    FUN_0219b468(0,0xd);
  }
  else {
    FUN_02052e50(0x19,8,0,0,0);
    DAT_021ef2e8 = 0;
    FUN_02050f84(0xffffffff);
  }
  FUN_020528d4(0x19,2);
  return;
}
