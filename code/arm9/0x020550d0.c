#pragma pseudocode raw

void FUN_020550d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char cVar1;
  
  cVar1 = DAT_021710bd;
  if (6 < DAT_021710be) {
    return;
  }
  FUN_020562d4(6);
  DAT_021710c0 = param_1;
  DAT_021710c4 = param_2;
  DAT_021710c8 = param_3;
  DAT_021710cc = 0x14d;
  DAT_021710d3 = 2;
  if (DAT_021710be == 2) {
    FUN_020562d4(0x12);
    DAT_021710be = 0xe;
    return;
  }
  if (cVar1 != 0x06) {
    DAT_021710be = 0xb;
    return;
  }
  if (DAT_021710be < 4) {
    DAT_021710be = 0xb;
    return;
  }
  DAT_021710be = 0x14;
  FUN_02038a48(1,2,4,&DAT_021710be,param_4);
  return;
}
