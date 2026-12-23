#pragma pseudocode raw

void FUN_0219d964(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_02052b94(0x19,8,0);
  switch(DAT_021ef78e) {
  case 0:
    if (param_1 == 0) {
      FUN_02050f84(0x40);
      FUN_0219d8d0();
    }
    else if (param_1 == 1) {
      FUN_02050f84(0x40);
      FUN_0219d8d0();
    }
    else if (param_1 == 2) {
      FUN_02050f84(0xffffffff);
      return;
    }
    FUN_02052e50(0x19,0x9a,8,0,0xb,param_4);
    return;
  case 1:
    break;
  case 2:
    break;
  case 3:
    FUN_0219d8d0();
  default:
    return;
  }
  FUN_0219d8d0();
  DAT_021ef78d = DAT_021ef78d + 0x01;
  if (0x18 < DAT_021ef78d) {
    DAT_021ef78d = 0x00;
  }
  return;
}
