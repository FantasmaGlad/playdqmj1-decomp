#pragma pseudocode raw

undefined4 FUN_0205d3a4(void)

{
  int iVar1;
  
  if (DAT_0217daf0 == 0) {
    return 1;
  }
  iVar1 = FUN_0205e430(DAT_0217daf0);
  if (iVar1 != 1) {
    return 0;
  }
  do {
    iVar1 = FUN_0205eb94();
  } while (iVar1 == 0);
  do {
    iVar1 = FUN_0205e430();
  } while (iVar1 == 9);
  do {
    iVar1 = FUN_0205e430();
  } while (iVar1 == 10);
  FUN_0205cbec(9);
  DAT_0217daf0 = 0;
  DAT_0217db90 = 0;
  return 1;
}
