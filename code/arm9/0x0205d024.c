#pragma pseudocode raw

void FUN_0205d024(undefined2 param_1,undefined4 param_2,uint param_3,
                 undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  DAT_0217dad8 = (param_3 & 0x1ffff) >> 1;
  iVar1 = 0;
  DAT_0217dadc = DAT_0217dad8;
  DAT_0217dae0 = param_1;
  DAT_0217daec = param_2;
  do {
    (&DAT_0217dae4)[iVar1] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  iVar1 = FUN_0205d4a4(1);
  if (iVar1 == 1) {
    DAT_0217dad0 = 0x01;
  }
  DAT_0217dae4 = param_4;
  (&DAT_0217dae4)[DAT_0217dad0] = param_5;
  DAT_0217daf4 = 0;
  DAT_0217dacc = 0;
  return;
}
