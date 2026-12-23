#pragma pseudocode raw

void FUN_02185b2c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  DAT_021fc044 = 0x00;
  FUN_020414a8(5,0x66800,&DAT_021fc044,0,in_r3);
  FUN_021edecc();
  DAT_021fa3e4 = FUN_020416bc(5,0x19ea0,4);
  DAT_021fa3e8 = FUN_020416bc(5,0x19d74,4);
  iVar1 = FUN_0218d2c8(FUN_02189a30);
  if (iVar1 == 3) {
    DAT_021fc044 = 0x03;
  }
  FUN_0218ad4c();
  FUN_0204b178();
  if (DAT_0208d4f0 == 0) {
    FUN_02184d9c(1);
    FUN_02184cf0(1);
    FUN_0204bb50(&DAT_021f407c,0,0);
    FUN_02052b94(0x12,0x98,0);
    DAT_021fbea0 = 0;
  }
  else {
    FUN_0204bb50(&DAT_021f4088,0,0);
    FUN_02052b94(0x12,0x98,5);
    DAT_021fbea0 = 1;
    FUN_0218ab54();
    FUN_020421d8(0x34);
    FUN_020423d8(0x34);
  }
  FUN_02050e84(5);
  DAT_021fbe94 = 0;
  DAT_021fbe8c = 0;
  DAT_021fbe88 = 0;
  if (DAT_021fc044 == 0x03) {
    return;
  }
  iVar1 = FUN_0205c058();
  if (iVar1 == 0) {
    DAT_021fc044 = 0x01;
  }
  else {
    iVar1 = FUN_0205bfc8(3);
    if (iVar1 == 0) {
      DAT_021fc044 = 0x01;
    }
  }
  iVar1 = FUN_0218d9d4();
  if (iVar1 == 0) {
    DAT_021fc044 = 1;
    return;
  }
  iVar1 = FUN_0218d9f4();
  if (iVar1 == 0) {
    DAT_021fc044 = 2;
    return;
  }
  return;
}
