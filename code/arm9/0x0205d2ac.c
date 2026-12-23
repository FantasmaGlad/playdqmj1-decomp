#pragma pseudocode raw

void FUN_0205d2ac(void)

{
  int iVar1;
  
  FUN_0205ead8();
  DAT_0217dac8 = 0;
  do {
    FUN_0205d448(1);
    iVar1 = FUN_0205e430();
    if (iVar1 == 1) {
      return;
    }
    DAT_0217dac8 = DAT_0217dac8 + 1;
  } while (DAT_0217dac8 < 0xb4);
  FUN_0205eabc();
  return;
}
