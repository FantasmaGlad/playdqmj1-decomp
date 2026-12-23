#pragma pseudocode raw

void FUN_02218400(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (DAT_022208ec == 1) {
    return;
  }
  if ((DAT_022208e4 & 0x1f) == 0) {
    if (param_1 == 0) {
      FUN_02054010(0,0x8a,0x5b,param_4,param_4);
    }
    else {
      FUN_02054010(0,0x8a,0x5f,param_4,param_4);
    }
  }
  else if ((DAT_022208e4 & 0x1f) == 0x10) {
    if (param_1 == 0) {
      FUN_02054010(0,0x8a,0x5c,param_4,param_4);
    }
    else {
      FUN_02054010(0,0x8a,0x60,param_4,param_4);
    }
  }
  DAT_022208e4 = DAT_022208e4 + 1;
  return;
}
