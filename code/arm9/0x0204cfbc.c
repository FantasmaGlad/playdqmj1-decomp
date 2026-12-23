#pragma pseudocode raw

undefined4 FUN_0204cfbc(void)

{
  undefined4 in_r3;
  
  if (DAT_0216e348 != 0x00 && DAT_0216e348 != 0x03) {
    return 0;
  }
  FUN_0204b6d4(DAT_0216e348);
  DAT_0216e3d8 = 0;
  DAT_0216ed1c = 0;
  if (DAT_0216e504 == 0) {
    return 0;
  }
  DAT_0216e504 = DAT_0216e504 + -1;
  DAT_0216e348 = 2;
  DAT_0216e4d4 = 0;
  DAT_0216e4f6 = 0xffff;
  FUN_02052b94(0x19,8,0,&DAT_0216e4f6,in_r3);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1b00;
  return 1;
}
