#pragma pseudocode raw

undefined4 FUN_0204cef4(void)

{
  undefined *puVar1;
  
  if (DAT_0216e348 != 0x00 && DAT_0216e348 != 0x03) {
    return 0;
  }
  puVar1 = &DAT_0216e508;
  if (DAT_0216e50c == 0x00) {
    puVar1 = (undefined *)(uint)DAT_0216e90c;
  }
  if (DAT_0216e50c == 0x00 && puVar1 == (undefined *)0x0) {
    return 1;
  }
  FUN_0204b6d4(puVar1);
  DAT_0216e504 = DAT_0216e504 + 1;
  DAT_0216e3d8 = 0;
  DAT_0216e348 = 1;
  DAT_0216e4d4 = 0;
  DAT_0216e4f6 = 0xffff;
  DAT_0216ed1c = 0;
  FUN_02052b94(0x19,8);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1b00;
  return 1;
}
