#pragma pseudocode raw

undefined4 FUN_0204e89c(void)

{
  char cVar1;
  undefined4 in_r3;
  
  while (DAT_0216e4f4 != 0x02 && DAT_0216e4f4 != 0x00) {
    FUN_0204eac4(1);
  }
  if (DAT_0216e4f4 == 0x00) {
    FUN_0204e804();
    return 0;
  }
  DAT_0216e4f4 = 3;
  if (DAT_0216e3bc == 0x00) {
    cVar1 = 0x04;
  }
  else {
    cVar1 = 0x0a;
  }
  DAT_0216e3bd = cVar1 << 1;
  DAT_0216e4f2 = DAT_0216e4f2 + cVar1;
  FUN_02052948(0x13,DAT_0216e4f2 & 0x1f,&DAT_0216e3bd,DAT_0216e3bd,in_r3);
  return 1;
}
