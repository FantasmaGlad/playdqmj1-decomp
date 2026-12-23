#pragma pseudocode raw

void FUN_02064158(int param_1)

{
  int iVar1;
  
  FUN_02063ba4();
  if (param_1 == -1) {
    return;
  }
  DAT_02180e00 = (char)param_1;
  DAT_02180e02 = DAT_02180e00;
  if (((DAT_0208d4f8 == 0) && (iVar1 = FUN_0204e74c(DAT_02180e00), iVar1 == 1))
     && (DAT_02099f30 == DAT_02099f31)) {
    FUN_02054dc0(0x39);
    FUN_0204e804();
    FUN_02052b24(0x13,0x86,0x70,0);
    DAT_02180e03 = 5;
    return;
  }
  DAT_02180a9c = 0;
  FUN_02062cdc();
  iVar1 = FUN_0204d070();
  if (iVar1 != 1) {
    return;
  }
  FUN_02054eec();
  if ((int)DAT_02180e02 < (int)(uint)DAT_02099f30) {
    if (DAT_02180dfa == -1) {
      FUN_0204bdd8(&DAT_020782d4,1,0);
    }
    else {
      FUN_0204bdd8(&DAT_020782d4,(int)DAT_02180dfa + 2U & 0xff,1);
    }
    DAT_02180e03 = 3;
    FUN_02054dc0(0x39);
    FUN_02064100();
    return;
  }
  DAT_02180e02 = 0xff;
  FUN_02062cdc(0);
  if (DAT_02180dfa == -1) {
    FUN_0204bdd8(&DAT_020782d4,1,0);
  }
  else {
    FUN_0204bdd8(&DAT_020782d4,(int)DAT_02180dfa + 2U & 0xff,1);
  }
  FUN_02064100();
  DAT_02180e03 = 3;
  FUN_02054dc0(0x39);
  return;
}
