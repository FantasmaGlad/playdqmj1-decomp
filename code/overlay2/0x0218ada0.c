#pragma pseudocode raw

undefined4 FUN_0218ada0(void)

{
  char cVar1;
  bool bVar2;
  
  if (DAT_021fa400 == 0) {
    return 1;
  }
  if (DAT_021fa3fc == 0x00) {
    return 1;
  }
  cVar1 = DAT_021fa3fc + -1;
  bVar2 = DAT_021fa3fc == 0x01;
  DAT_021fa3fc = cVar1;
  if (bVar2) {
    FUN_02042710(1);
    FUN_020425cc(DAT_021fa400);
  }
  return 0;
}
