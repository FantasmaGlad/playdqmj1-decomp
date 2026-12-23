#pragma pseudocode raw

void FUN_0218dae0(void)

{
  int iVar1;
  code *unaff_r6;
  
  if (DAT_021ddb24 == DAT_0208d4e5) {
    return;
  }
  if (DAT_0208d4e5 == 0x04 || DAT_0208d4e5 == 0x02) {
    if (DAT_0208d4e5 == 0x04) {
      unaff_r6 = FUN_0218db74;
    }
    iVar1 = 0;
    if (DAT_0208d4e5 != 0x04) {
      unaff_r6 = FUN_0218dc10;
    }
    if (DAT_02099f30 != 0xffffffff) {
      do {
        (*unaff_r6)(iVar1,iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(DAT_02099f30 + 1));
    }
  }
  DAT_021ddb24 = DAT_0208d4e5;
  return;
}
