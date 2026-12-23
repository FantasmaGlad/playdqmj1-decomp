#pragma pseudocode raw

void FUN_0219494c(void)

{
  int iVar1;
  undefined1 auStack_24 [36];
  
  FUN_02042234();
  FUN_020421d8(0x23);
  FUN_020423d8(0x23);
  FUN_0204b178();
  FUN_0206850c(auStack_24,&s_021ddcec);
  DAT_021e32f0 = FUN_02068478(3,auStack_24,&DAT_021da7f0,&DAT_021da7ec,1);
  FUN_0206850c(auStack_24,&s_021ddcf8);
  DAT_021e32f4 = FUN_02068478(3,auStack_24,&DAT_0206d67c,&DAT_0206d678,1);
  iVar1 = FUN_0205bba8(0,3);
  if (iVar1 != 0) {
    FUN_0204bb50(&DAT_021ddc4c,0,0);
    FUN_02052b94(0x12,0x9c,0);
    DAT_021e3303 = 0;
    FUN_021972f0(&DAT_021e3926);
    FUN_02050e84(5);
    FUN_02197b08();
    DAT_021e32fc = 0;
    DAT_021e32fe = 0;
    DAT_021e3300 = 0;
    DAT_021e37d0 = 0;
    FUN_02197b2c();
    return;
  }
  FUN_02054dc0(0x3a);
  FUN_0204e804();
  iVar1 = FUN_0205bd88();
  if (iVar1 == 2) {
    FUN_02052b24(0x13,0xa8,0x69,0);
    DAT_021e3303 = 0x31;
  }
  else {
    FUN_02052b24(0x13,0xa8,0x6a,0);
    FUN_0205c214(0);
    DAT_021e3303 = 0x32;
  }
  return;
}
