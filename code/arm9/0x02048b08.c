#pragma pseudocode raw

void FUN_02048b08(void)

{
  byte bVar1;
  bool bVar2;
  
  bVar2 = (DAT_0221e409 & 4) != DAT_0221e402;
  bVar1 = DAT_0221e402;
  if (bVar2) {
    bVar1 = DAT_0221e400;
  }
  if ((((bVar2 && bVar1 != 0x80) && bVar1 != 0x40) && bVar1 != 0x41) &&
      bVar1 != 2) {
    FUN_0204892c();
    return;
  }
  FUN_02048904();
  return;
}
